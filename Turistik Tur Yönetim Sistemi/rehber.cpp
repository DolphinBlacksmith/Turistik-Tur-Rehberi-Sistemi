#include "rehber.h"

#include <iostream>
#include <string>
using namespace std;

int rehber::toplamRehberSayisi = 0;

rehber::rehber(string _rehberAd, string _rehberSoyad, string _rehberinDili, string _rehberinAlani,int _tecrübeYili) {
    rehberAd = _rehberAd;
    rehberSoyad = _rehberSoyad;
    rehberinDili = _rehberinDili;
    rehberinAlani = _rehberinAlani;
    tecrubeYili = _tecrübeYili;
    toplamRehberSayisi++;
    cout << "Yeni rehber eklendi. Toplam: " << toplamRehberSayisi;
};


rehber::~rehber() {
    toplamRehberSayisi--;
    cout << "//" << endl;
};

void rehber::rehberBilgileriniListele() {
    cout << "===========================" << endl;
    cout << "   REHBERLERIMIZ" << endl;
    cout << "===========================" << endl;
    cout << "AD: " << rehberAd << endl;
    cout << "SOYAD: " << rehberSoyad << endl;
    cout << "DILI: " << rehberinDili << endl;
    cout << "ALANI: "<< rehberinAlani << endl;
    cout << "SAHIP OLDUGUMUZ REHBER SAYISI: " << toplamRehberSayisi << endl;
    cout << endl;
    cout << "=================================================" << endl;
    
};

void rehber::rehberBilgileriniListele(string _rehberAd , string _rehberSoyad, string _rehberinDili) {

    cout << endl;
    cout <<"NNNNNNNNNNNNNNNNNNNNNNNNNNNNN" << endl;
    cout << "AD: " << rehberAd << endl;
    cout << "SOYAD: " << rehberSoyad << endl;
    cout << "DIL: " << rehberinDili << endl;
    cout << "NNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNNN" << endl;
    cout << endl;
    
};

int rehber::getToplamRehberSayisi() {
    return toplamRehberSayisi;

};


void rehberinPerformansi(const rehber& r) {

    cout << " REHBER PEFORMANS ANALIZI" << endl;
    cout << "===========================" << endl;

    cout << "Rehber: " << r.rehberAd << endl;
    cout << "Uzmanlik Alani:" << r.rehberinAlani << endl;
    cout << "Tecrube: " << r.tecrubeYili << endl;

    int performansPuan = 0;


    //tecrübe puanı
    if (r.tecrubeYili >= 5) 
    {
        performansPuan += 40;
    }
    else if (r.tecrubeYili >=3) {
        performansPuan +=30;
    }
    else {
        performansPuan +=20;
    }



    //bildiği dillerin puanı
    if (r.rehberinDili == "Ingilizce" || r.rehberinDili == "İngilizce") {
        performansPuan +=30;
    }
    else if(r.rehberinDili == "Turkce" || r.rehberinDili == "Türkçe") {
        performansPuan +=25;
    }
    else {
        performansPuan+=20;
    }


    //uzmanlık puanı
    if (r.rehberinAlani.find("Tarih")!= string::npos) {
        performansPuan +=30;
    }
    else if (r.rehberinAlani.find("Doga") != string::npos) {
        performansPuan +=25;
    }
    else {
        performansPuan += 25;
    }


    cout << "Performans Puani : " << performansPuan << "/100" << endl;

    if(performansPuan >= 85) {
        cout << "Usta Rehber !" << endl;
    }
    else if (performansPuan >= 70) {
        cout << "Deneyimli Rehber !" << endl;
    }
    else {
        cout << "Acemi Rehber !" << endl;
    }


    cout << endl << endl;
    cout << "==========================================================" << endl;







};