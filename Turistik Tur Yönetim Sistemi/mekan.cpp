#include <iostream>
#include "mekan.h"

using namespace std;

mekan::mekan(string _mekanAd,string _konum, int _yasi,int _girisUcreti,string _calismaSaatleri) {
    cout << "#" << endl;
    mekanAd = _mekanAd;
    konum = _konum;
    yasi = _yasi;
    girisUcreti = _girisUcreti;
    calismaSaatleri = _calismaSaatleri;
};


mekan::~mekan(){
cout << "----" << endl;
};

void mekan::mekanBilgi() {
    cout << mekanAd << " "<< yasi << " 'da insaa edilmistir. " << "Istanbul'un " << konum << "semtinde bulunan bu yapit turistlerin ilgisini "<< 
    "cekmek icin akla gelen ilk mekanlardan biridir." << endl; 
    cout << mekanAd << " 'a giris ucretimiz: " << girisUcreti << " TL'dir." << endl;
    cout << mekanAd << "'nin calisma saatleri: " << calismaSaatleri << " arasinda ziyarete aciktir onun disinda ziyarete kapalidir. " << endl;

};


void mekan::mekanBilgi(string yeniMekanAd,int yeniYas) {
    mekanAd = yeniMekanAd;
    yasi = yeniYas;
};

void mekan::mekanBilgi(string yeniMekanAd, string yeniKonum , int yeniYil) {
    mekanAd = yeniMekanAd;
    konum = yeniKonum;
    yasi = yeniYil;
};

int mekan::ucretHesap(int kisiSayisi){
    cout << " Kac kisisiniz  ?" << endl;
    cout << "---->"; cin >> kisiSayisi;

    int ucret = kisiSayisi * girisUcreti;

    return ucret;

};


void mekan::mekanNerede(){
    cout << mekanAd << "Istanbul'un " << konum << " adresinde bulunmaktadir." << endl;
}

bool mekan::mekanAcikMi(){
    int saat;
    cout << "Saat kac ? " << endl;
    cout << "---->"; cin >> saat;

    if (saat >=9 && saat<=18) {
        return true;
        cout << "Mekan acik" << endl;
    }
    else{
        return false;
        cout << "Mekan kapali" << endl;
    }




};

string mekan::getMekanAd(){
    return mekanAd;
}