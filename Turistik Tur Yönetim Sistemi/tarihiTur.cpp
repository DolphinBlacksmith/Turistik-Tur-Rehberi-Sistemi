#include <iostream>
#include <string>
#include "tarihiTur.h"
#include "tur.h"
#include "rehber.h"  

using namespace std;

tarihiTur::tarihiTur(string _turunAdi, string _turunTuru, 
    int _maksTuristSayisi, float _turUcret,
    rehber* _rehber)  
    : tur(_turunAdi, _turunTuru, _maksTuristSayisi, 
          _turUcret, _rehber) {  
        
    cout << "#";
}

tarihiTur::~tarihiTur() {
    cout << "-_-";
}

void tarihiTur::turDetayBilgi() {
    cout << "\t  Tur Detay Bilgi         " << endl << endl;
    cout << "Tarihi Tur: " << turunAdi << endl;
    
    if(turRehberi != nullptr) {
        // Rehber bilgilerini rehber class'ından al
        cout << "Tarihcinin Adi: " << "Rehber bilgileri mevcut" << endl;
          turRehberi->rehberBilgileriniListele(); 

    } else {
        cout << "Tarihcinin Adi: Henüz atanmadi" << endl;
    }
}