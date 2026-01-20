#include <iostream>
#include <vector>
#include "mekan.h"
#include "tur.h"    
#include "rehber.h"
using namespace std;

tur::tur(string _turunAdi, string _turunTuru,
        int _maksTuristSayisi, float _turUcret, rehber* _rehber) {
    cout << "##" << endl;
    turunAdi = _turunAdi;
    turunTuru = _turunTuru;
    maksTuristSayisi = _maksTuristSayisi;
    turUcret = _turUcret;
    turRehberi = _rehber;  // ✅ Pointer atama
}

tur::~tur() {
    cout << "-_-_-" << endl;
}

void tur::PaketBilgisi() {
    cout << "|" << turunAdi << " Tur Paketi" << "|" << endl;
    cout << "Turun Turu: " << turunTuru << endl;
    cout << "Maksimum Katilimci: " << maksTuristSayisi << endl;
    cout << "Tur Ucreti:" << turUcret << " TL." << endl;
    
    if(turRehberi != nullptr) {
        turRehberi->rehberBilgileriniListele();  // ✅ REHBER FONKSİYONU
    } else {
        cout << "Rehber: Henüz atanmadı" << endl;
    }
    
    cout << "Mekanlar:" << endl;
    for(auto mekan: mekanListesi) {
        cout << "* " << mekan->getMekanAd() << endl;
    }
}

void tur::rehberBilgisiGoster() {
    cout << "    REHBER'IN PORTFOLYOSU   " << endl;
    cout << "------------------------------" << endl;
    cout << endl;
    
    if(turRehberi != nullptr) {
        turRehberi->rehberBilgileriniListele();  // ✅ REHBER FONKSİYONU
    } else {
        cout << "Bu tura henüz rehber atanmamıştır." << endl;
    }
    
    cout << "-------------------------------------------------------------------" << endl;
}

// Diğer fonksiyonlar AYNI kalacak, sadece şu değişecek:
void tur::turunSaatPlanlamasi() {
    cout << turunAdi << " SAAT PLANI" << endl;
    cout << "______________________________________" << endl;
    cout << endl;

    string zamanDilimleri[] = {"09:00-11:00", "12:00-14:00", "14:00-15:00", "17:00-18:00"};

    for(int i = 0; i < mekanListesi.size() && i < 4; i++) {
        cout << zamanDilimleri[i] << ":   ";
        cout << mekanListesi[i]->getMekanAd() << " ziyareti yapilacaktir." << endl;
        cout << "--Saatler arasi bosluklar molalari temsil etmektedir." << endl;
    }
}

void tur::mekanEkle(mekan* yeniMekan) {
    mekanListesi.push_back(yeniMekan);
    cout << yeniMekan->getMekanAd() << " tur rotasina eklendi. " << endl;
}

void tur::degerlendirmeFormu() {
    int puan;
    char secim;
    string yorum;
    cout << "| TUR DEGERLENDIRME SAYFASI |" << endl;
    cout << "_____________________________" << endl;
    cout << endl;
    cout << "Turumuzu nasil degerlendirirsiniz ? (1-5)" << endl;
    cout << "----->"; cin >> puan;
    cin.ignore();

    cout << "Bize oneriniz var midir ? (E/H)" << endl;
    cout << "----->"; cin >> secim;

    if(secim == 'e' || secim == 'E') {
        cout << "----->"; 
        getline(cin, yorum);
    } else {
        cout << "..." << endl;
    }

    cout << "Degerlendirme sonucunda verdiginiz puan: |" << puan << "| degerlendirmeniz ve yorumunuz icin tesekkur ederiz,tekrar bekleriz..." << endl;
}

void tur::turDetayBilgi() {
    cout << "TUR:" << turunAdi << "--" << turunTuru << endl;
    cout << "Ucret:" << turUcret << " TL." << endl;
    cout << "Kontenjan:" << maksTuristSayisi << " kisidir." << endl;
}

string tur::getTurAdi() {
    return turunAdi;
}

float tur::getTurUcreti() {
    return turUcret;
}

int tur::getMaksKisi() {
    return maksTuristSayisi;
}


int tur::getMekanSayisi() const {
     return mekanListesi.size();
}

float tur::getTurUcretleri() const {
    if(turUcret ==0) return 0;
    return static_cast<float>(mekanListesi.size()) / turUcret ;
}