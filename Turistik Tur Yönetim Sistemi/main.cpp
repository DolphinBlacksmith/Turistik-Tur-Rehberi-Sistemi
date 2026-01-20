#include <iostream>
#include <vector>
#include "mekan.h"
#include "tur.h"
#include "kayit.h"
#include "tarihiTur.h"
#include "dogaTuru.h"
#include "rehber.h"  
#include "pathfinder.h"
#include <unistd.h>

using namespace std;

vector<mekan*> mekanListesi;
vector<tur*> turListesi;
vector<kayit*> kayitListesi;

void baslik(){
    cout << "»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»" << endl;
    cout << "|  TURISTIK TUR YONETIM SISTEMI  |" << endl;
    cout << "»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»»" << endl;
    cout << endl;
}

void menu(){
    cout << "------- ANA MENU -------"<< endl;
    cout << "1-Tur Paketlerini Goruntule" << endl;
    cout << "2-Yeni Kayit" << endl;
    cout << "3-Kayitlari Listele" << endl;
    cout << "4-Turumuzu Degerlendirin" << endl;
    cout << "5-Turlar Hakkinda Detayli Bilgiler" << endl;
    cout << "6-Rehber Performans Sayfasi" << endl;
    cout << "7-Butceye Gore Tur Bulma" << endl;
    cout << "8-En Kisa Rota Bulucu" << endl;
    cout << "0-Cikis" << endl;
    cout << "Musteri Hizmetleri- 0850 252 34 00" << endl;
    cout << "Seciminiz:" << endl;
}

void turPaketleriniGoster(){
    cout << "||MEVCUT TUR PAKETLERIMIZ" << endl;
    cout << "_________________________" << endl;
    
    for(int i = 0;i<turListesi.size();i++) {
        cout << i+1 << ".";
        turListesi[i]->PaketBilgisi();
        cout << "_________________________" << endl;
    }
}

void yeniKayit(){
    cout << "||YENI KAYIT ISLEMLERINE HOSGELDINIZ" << endl;
    cout << "____________________________________" << endl;

    kayit* yeniKayit = new kayit();
    yeniKayit->kayitFormu(turListesi);
    

    if (yeniKayit->turKapasitesiKontrol()){
        yeniKayit->ucretHesap();
        yeniKayit->odemeIslem();
        yeniKayit->kayitOnayla();
        yeniKayit->fatura();
        kayitListesi.push_back(yeniKayit);
    }
    else{
        cout << "Kayit islemi iptal edildi...!!" << endl;
        delete yeniKayit;
    }
}

void kayitlariListele(){
    cout << "||KAYIT LISTESI " << endl;
    cout << "________________" << endl;

    if(kayitListesi.empty()){
        cout <<"Henuz hic kayit yapilmamis." << endl;
        return;
    }
    for (auto kayit: kayitListesi) {
        cout << "Kayit no:" << kayit->getKayitNo()<< endl;
        cout << "Ad:" << kayit->getTuristAd() << endl;
        cout << "Soyad:" << kayit->getTuristSoyad() << endl;
        cout << "-----------------------------" << endl;
    }
}

void degerlendirme(){
    cout << "* TUR DEGERLENDIRME SAYFASI" << endl;
    cout << "___________________________" << endl;

    if (turListesi.empty()) {
        cout << "Henuz degerlendirme yapilabilecek tur bulunmamaktadir." <<endl;
        return ;
    }

    for(int i=0;i<turListesi.size();i++){
        cout << i+1 << "." << turListesi[i]->getTurAdi() << endl;
    }

    int secim;
    cout << "Degerlendirme yapmak istdiginiz tur hangisi? "<< endl;
    cout<< "----->"; cin>> secim;

    if(secim>0 && secim <= turListesi.size()) {
        cout << "Degerlendirme formu aciliyor-" << endl;
        turListesi[secim-1]->degerlendirmeFormu();
        cout << endl;
    }
    else {
        cout<< "Gecersiz secim...!" << endl;
    }
}

void turDetaylariniGoster(){
    cout << "|TURLARIMIZ HAKKINDA DETAYLI BILGI|" << endl;
    cout << "___________________________________" << endl << endl;

    if (turListesi.empty()) {
        cout << "Henuz turumuz acilmamistir" << endl;
        return;
    }

    for (int i = 0;i < turListesi.size(); i++) {
        cout << " TUR " << i+1 << "." << endl;
        turListesi[i]->turDetayBilgi();
        cout << endl << endl;
    }
}

void mekanlar() {
    // MEKANLAR
    mekan* ayasofya = new mekan("Ayasofya","Sultanahmet",1500,0,"05:00-24:00");
    mekan* topkapi = new mekan("Topkapi Sarayi","Sultanahmet",570,200,"09:00-18:00");
    mekan* sarnic = new mekan("Yerebatan Sarnici","Sultanahmet",1499, 200,"09:00-22:00");

    mekanListesi.push_back(ayasofya);
    mekanListesi.push_back(topkapi);
    mekanListesi.push_back(sarnic);

    
    rehber* tarihRehberi = new rehber("Mahmut", "Yilmaz", "Ingilizce", "Orta-Yeni-Yakin Cag Tarihi");
    
    
    tur* tarihi_Tur = new tarihiTur("Tarihi Istanbul Turu", "Tarihi", 20, 500, tarihRehberi);
    
    tarihi_Tur->mekanEkle(ayasofya);
    tarihi_Tur->mekanEkle(topkapi);
    tarihi_Tur->mekanEkle(sarnic);

    turListesi.push_back(tarihi_Tur);

    // DİĞER MEKAN
    mekan* emirganKorusu  = new mekan("Emirgan Korusu","Sariyer",84,0,"7/24");
    mekanListesi.push_back(emirganKorusu);


    rehber* dogaRehberi = new rehber("Mert", "Kaya", "Turkce", "Bitki, Doga, Asçilik");
    
    
    tur* doga_Turu = new dogaTuru("Istanbul Dogasinda Jogging ve Mangal", "Dogal", 10, 100, dogaRehberi);
    
    doga_Turu->mekanEkle(emirganKorusu);

    turListesi.push_back(doga_Turu);
}

void loadingAnimation() {
    system("clear");          
    
    cout << "\033[1;32m";    
    cout << "\n\n\n\n\n";   
    cout << "\t\t SYSTEM IS STARTING...." << endl;
    cout << "\t\t";         
    
    // Yükleme Çubuğu Başlangıcı
    cout << "["; 
    
    // 3. Animasyon Döngüsü
    for (int i = 0; i < 100; i++) {
        cout << "|";    
        cout.flush();    
       usleep(20000);         
    }
    
    cout << "]" << endl;    
    
    usleep(500000);            
       
    system("cls");          
}

void testFriendFunc() {
    cout << "PERFORMANS SAYFASI" << endl;
    cout << endl;
    rehber *tarihRehberi = new rehber("Hasan","Mustan","Ingilizce", "Osmanli Tarihi", 6);
    rehber *dogaRehberi = new rehber("Merve", "Atmaca","Turkce", "Bitkiler", 2);

    rehberinPerformansi(*tarihRehberi);
    rehberinPerformansi(*dogaRehberi);

    delete tarihRehberi;
    delete dogaRehberi;
}





void butceOptimizasyonu() {
    cout << "GREEDY ALGORITMASI ILE BUTCEYE UYGUN TUR" << endl;
    cout << "----------------------------------------" << endl;
    float butceniz;

    cout <<"Lutfen butcenizi giriniz (TL): " << endl;
    cin >> butceniz ;

    tur* secilenTur = enIyiTur(turListesi, butceniz);

    if(secilenTur != nullptr) {
        cout << "Algoritma Onerisi" << endl;
        cout << "Tur: " << secilenTur->getTurAdi() << endl;
        cout << "Fiyat: " << secilenTur->getTurUcreti() << endl;
        cout << "Mekanlar: " << secilenTur->getMekanSayisi() << endl;
        cout << "Oran: " << secilenTur ->getMekanSayisi() / secilenTur->getTurUcreti() << endl;

            cout << "ACIKLAMA: " << endl;
            cout << "Algoritma sonucu butcenize uygun olarak bulunan turlar arasindan," << endl;
            cout << "en fazla mekani en uygun fiyata sunan turu secer. " << endl;
    }
    else {
        cout << "Maalesef algoritma butcenize uygun tur bulamamistir." << endl;
}
}


void enKisaRotaBulucu() {
    cout << "\n=== PATHFINDER ===" << endl;
    cout << "===========================================\n" << endl;
    
    pathfinder rotaPlanlayici;
    
    // Istanbul'daki mekanlar ve mesafeler (yurume mesafesi - dakika)
    rotaPlanlayici.mesafeEkle("Ayasofya", "Sultanahmet Camii", 8);
    rotaPlanlayici.mesafeEkle("Ayasofya", "Topkapi Sarayi", 12);
    rotaPlanlayici.mesafeEkle("Topkapi Sarayi", "Yerebatan Sarnici", 5);
    rotaPlanlayici.mesafeEkle("Sultanahmet Camii", "Kapali Carsi", 15);
    rotaPlanlayici.mesafeEkle("Kapali Carsi", "Galata Kulesi", 20);
    rotaPlanlayici.mesafeEkle("Galata Kulesi", "Istiklal Caddesi", 8);
    rotaPlanlayici.mesafeEkle("Yerebatan Sarnici", "Kapali Carsi", 18);
    
    // DEBUG: Tum mekanlari goster
    cout << "\nDEBUG: Sistemdeki Tum Mekanlar" << endl;
    rotaPlanlayici.tumMekanlariGoster();
    
    cout << "\nMEKAN LISTEMIZ (Aynen bu sekilde yazin):" << endl;
    cout << "1. Ayasofya" << endl;
    cout << "2. Sultanahmet Camii" << endl;
    cout << "3. Topkapi Sarayi" << endl;
    cout << "4. Yerebatan Sarnici" << endl;
    cout << "5. Kapali Carsi" << endl;
    cout << "6. Galata Kulesi" << endl;
    cout << "7. Istiklal Caddesi" << endl;
    
    string baslangic, hedef;
    cout << "\nBaslangic Mekani (tirnak isareti OLMADAN): ";
    cin.ignore();
    getline(cin, baslangic);
    
    cout << "Hedef Mekan (tirnak isareti OLMADAN): ";
    getline(cin, hedef);
    
    // DEBUG: Girdileri kontrol et
    cout << "\nALGORITMA GIRDIleri:" << endl;
    cout << "Baslangic: \"" << baslangic << "\"" << endl;
    cout << "Hedef: \"" << hedef << "\"" << endl;
    
    cout << "\nAlgoritma calisiyor..." << endl;
    cout << "1. Tum mekanlari tariyor..." << endl;
    cout << "2. En kisa mesafeleri hesapliyor..." << endl;
    cout << "3. Optimal rotayi olusturuyor...\n" << endl;
    
    vector<string> rota = rotaPlanlayici.enKisaYoluBul(baslangic, hedef);
    
    if(!rota.empty()) {
        cout << "ROTA BULUNDU!" << endl;
        rotaPlanlayici.rotaGoster(rota);
        
        cout << "\nALGORITMA CIKTISI:" << endl;
        cout << "- Dijkstra temelli ozgun algoritma" << endl;
    
        cout << "- Ozellik: Greedy secim + dinamik programlama karisimi" << endl;
    } else {
        cout << "ROTA BULUNAMADI!" << endl;
        cout << "Mekan isimlerini yukaridaki listedeki GIBI yazdiginizdan emin olun." << endl;
    }
}


int main() {

    loadingAnimation();

    mekanlar();

    int secim;
    do {
        baslik();
        menu();
        cin >> secim;

        switch(secim) {
            case 1: turPaketleriniGoster(); break;
            case 2: yeniKayit(); break;
            case 3: kayitlariListele(); break;
            case 4: degerlendirme(); break;
            case 5: turDetaylariniGoster(); break;
            case 6: testFriendFunc(); break;
            case 7: butceOptimizasyonu(); break;
            case 8: enKisaRotaBulucu(); break;
            case 0: cout << "GULE GULEE......" << endl; exit(0);
            default: cout << "Gecersiz seçim yaptiniz....!" << endl;
        }
    } while(secim != 6);

    return 0;
}