#ifndef TARIHITUR_H
#define TARIHITUR_H
#include <iostream>
#include <string>
#include "tur.h"
#include "rehber.h"
using namespace std;

class tarihiTur : public tur {
    
    public: 
    tarihiTur(string _turunAdi, string _turunTuru, 
    int _maksTuristSayisi, float _turUcret,rehber *_rehber);


    ~tarihiTur();
    
    void turDetayBilgi();
};


































#endif

