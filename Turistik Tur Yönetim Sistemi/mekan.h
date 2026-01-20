#ifndef MEKAN_H
#define MEKAN_H
#include <iostream>
using namespace std;

class mekan {
private:

    string mekanAd;
    string konum;
    int yasi;
    int girisUcreti;
    string calismaSaatleri;
    int kisiSayisi;

public:

mekan(string _mekanAd,string _konum, int _yasi,int _girisUcreti,string _calismaSaatleri);
~mekan();


void mekanBilgi();
void mekanBilgi(string yeniMekanAd,int yeniYas);
void mekanBilgi(string yeniMekanAd,string yeniKonum, int yeniYil);
int  ucretHesap(int kisiSayisi);
void mekanNerede();
bool mekanAcikMi();

string getMekanAd();


};




#endif