#ifndef KAYIT_H
#define KAYIT_H
#include <iostream>
#include "tur.h"
#include <string>


class kayit{
    private:
    static int toplamKayitliSayisi;
    static int sonKayitNo;
    string kayitNo;
    string ad;
    string soyad;
    string tel;
    tur* secilenTur;
    int kisiSayisi;
    float toplamUcret;
    string odemeTipi;
    



public:
   
    kayit();
    ~kayit();


 void kayitFormu(vector<tur*>&turListesi);
 bool turKapasitesiKontrol();
 void ucretHesap();
 void odemeIslem();
 void kayitOnayla();
 void fatura();


string getKayitNo();
string getTuristAd();
string getTuristSoyad();
};
#endif