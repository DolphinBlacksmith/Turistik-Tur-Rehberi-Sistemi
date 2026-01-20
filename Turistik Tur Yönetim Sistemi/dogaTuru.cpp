#include "tur.h"
#include "dogaTuru.h"
#include "rehber.h"  
#include <iostream>
#include <string>

using namespace std;

dogaTuru::dogaTuru(string _turunAdi, string _turunTuru, 
                   int _maksTuristSayisi, float _turUcret,
                   rehber* _rehber)  
    : tur(_turunAdi, _turunTuru, _maksTuristSayisi,
          _turUcret, _rehber) {  
    
    cout << "#";
}

dogaTuru::~dogaTuru() {
    cout << "-_-";
}

void dogaTuru::turDetayBilgi() {
    cout << "Doga Turu " << turunAdi << endl;
    
    if(turRehberi != nullptr) {
        cout << "Doga Rehberi: Atanmis" << endl;
         turRehberi->rehberBilgileriniListele(); 
    } else {
        cout << "Doga Rehberi: Henüz atanmadi" << endl;
    }
}