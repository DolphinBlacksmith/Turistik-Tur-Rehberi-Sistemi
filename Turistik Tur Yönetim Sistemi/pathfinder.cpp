#include "pathfinder.h"
#include <iostream>
#include <algorithm>

pathfinder::pathfinder() {
    // Constructor
}

void pathfinder::mekanEkle(string mekan) {
    // Mekan zaten ekli mi kontrol et
    auto it = find(tumMekanlar.begin(), tumMekanlar.end(), mekan);
    if(it == tumMekanlar.end()) {
        tumMekanlar.push_back(mekan);
    }
}

void pathfinder::mesafeEkle(string mekan1, string mekan2, int mesafe) {
    mekanEkle(mekan1);
    mekanEkle(mekan2);
    
    // Çift yönlü mesafe ekle (simetrik)
    mesafeTablosu[mekan1][mekan2] = mesafe;
    mesafeTablosu[mekan2][mekan1] = mesafe;
}

vector<string> pathfinder::enKisaYoluBul(string baslangic, string hedef) {
    // KONTROLLER
    if(mesafeTablosu.find(baslangic) == mesafeTablosu.end() ||
       mesafeTablosu.find(hedef) == mesafeTablosu.end()) {
        cout << "HATA: Mekan bulunamadı!" << endl;
        return {};
    }
    
    // 1. BAŞLANGIÇ DEĞERLERİNİ AYARLA
    map<string, int> mesafeler;      // Her mekana olan en kısa mesafe
    map<string, string> oncekiler;   // Önceki mekan (rota takibi için)
    map<string, bool> ziyaretEdilenler; // Ziyaret edilen mekanlar
    
    for(auto& mekan : tumMekanlar) {
        mesafeler[mekan] = numeric_limits<int>::max(); // Sonsuz
        oncekiler[mekan] = "";
        ziyaretEdilenler[mekan] = false;
    }
    mesafeler[baslangic] = 0;
    
    // 2. ANA ALGORİTMA DÖNGÜSÜ
    for(size_t i = 0; i < tumMekanlar.size(); i++) {
        // 2.1 Henüz ziyaret edilmemiş en yakın mekanı bul
        string suankiMekan = "";
        int enKisaMesafe = numeric_limits<int>::max();
        
        for(auto& mekan : tumMekanlar) {
            if(!ziyaretEdilenler[mekan] && mesafeler[mekan] < enKisaMesafe) {
                enKisaMesafe = mesafeler[mekan];
                suankiMekan = mekan;
            }
        }
        
        // 2.2 Eğer hedefe ulaştıysak veya bağlantı yoksa dur
        if(suankiMekan.empty() || suankiMekan == hedef) {
            break;
        }
        
        ziyaretEdilenler[suankiMekan] = true;
        
        // 2.3 Komşu mekanları güncelle
        if(mesafeTablosu.find(suankiMekan) != mesafeTablosu.end()) {
            for(auto& komsu : mesafeTablosu[suankiMekan]) {
                string komsuMekan = komsu.first;
                int mesafe = komsu.second;
                
                if(!ziyaretEdilenler[komsuMekan]) {
                    int yeniMesafe = mesafeler[suankiMekan] + mesafe;
                    
                    if(yeniMesafe < mesafeler[komsuMekan]) {
                        mesafeler[komsuMekan] = yeniMesafe;
                        oncekiler[komsuMekan] = suankiMekan;
                    }
                }
            }
        }
    }
    
    // 3. ROTAYI OLUŞTUR
    vector<string> rota;
    string mekan = hedef;
    
    // Hedeften başlayıp başlangıca kadar geri git
    while(!mekan.empty()) {
        rota.insert(rota.begin(), mekan);
        mekan = oncekiler[mekan];
    }
    
    // 4. ROTA KONTROLÜ
    if(rota.empty() || rota[0] != baslangic) {
        cout << "UYARI: " << baslangic << " ve " << hedef << " arasında yol bulunamadı!" << endl;
        return {};
    }
    
    return rota;
}

void pathfinder::rotaGoster(const vector<string>& rota) {
    if(rota.empty()) {
        cout << "Rota bulunamadı!" << endl;
        return;
    }
    
    cout << "  EN KISA ROTA: ";
    for(size_t i = 0; i < rota.size(); i++) {
        cout << rota[i];
        if(i < rota.size() - 1) {
            cout << " → ";
        }
    }
    cout << endl;
    
    cout << " TOPLAM MESAFE: " << rotaMesafesi(rota) << " birim" << endl;
}

int pathfinder::rotaMesafesi(const vector<string>& rota) {
    int toplam = 0;
    
    for(size_t i = 0; i < rota.size() - 1; i++) {
        string from = rota[i];
        string to = rota[i + 1];
        
        if(mesafeTablosu.find(from) != mesafeTablosu.end() &&
           mesafeTablosu[from].find(to) != mesafeTablosu[from].end()) {
            toplam += mesafeTablosu[from][to];
        }
    }
    
    return toplam;
}


// pathfinder.cpp'ye ekle:
void pathfinder::tumMekanlariGoster() {
    cout << "\n📋 SİSTEMDEKİ MEKANLAR:" << endl;
    for(auto& mekan : tumMekanlar) {
        cout << "- '" << mekan << "'" << endl;
    }
    cout << "Toplam: " << tumMekanlar.size() << " mekan" << endl;
}

