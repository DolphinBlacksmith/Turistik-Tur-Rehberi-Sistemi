#ifndef TUR_H
#define TUR_H
#include <iostream> 
#include <vector>
#include "mekan.h"
#include "rehber.h"
using namespace std;


class tur {
    protected:
    string turunAdi;
    string turunTuru;
    vector<mekan*> mekanListesi;
    int maksTuristSayisi;
    float turUcret;
    rehber *turRehberi;




    public:
    tur(string _turunAdi,string _turunTuru,
        int _maksTuristSayisi,float _turUcret, rehber *turRehberi = nullptr);
    
 
    virtual ~tur();
    
    
    virtual void PaketBilgisi();
    virtual void turDetayBilgi();
    void mekanlariListele();
    void rehberBilgisiGoster();
    void turunSaatPlanlamasi();
    void mekanEkle(mekan* yeniMekan);
    void degerlendirmeFormu();

string getTurAdi();
float getTurUcreti();
int getMaksKisi();


int getMekanSayisi() const;
float getTurUcretleri() const;
};

tur * enIyiTur(const vector<tur*>& turListesi ,float butce);

#endif