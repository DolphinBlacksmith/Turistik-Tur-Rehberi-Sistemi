#ifndef DOGATURU_H
#define DOGATURU_H

#include <iostream>
#include <string>
#include "tur.h"
#include "rehber.h"
using namespace std;

class dogaTuru : public tur {
    public: 
    dogaTuru(string _turunAdi,string _turunTuru, int _maksTuristSayisi
            ,float _turUcret,rehber * _rehber);

    ~dogaTuru();

    void turDetayBilgi();
};

#endif