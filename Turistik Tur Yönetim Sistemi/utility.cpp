 #ifndef UTILITY_H
 #define UTILITIY_H
#include "tur.h"
#include <iostream>
#include <vector>
using namespace std;


tur* enIyiTur(const vector<tur*>& turListesi, float bütçe) {
    vector<tur*> uygunTurlar;
    
    for(auto t : turListesi) {
        if(t->getTurUcreti() <= bütçe) {
            uygunTurlar.push_back(t);
        }
    }
    
    if(uygunTurlar.empty()) return nullptr;
    
    tur* enIyiTur = uygunTurlar[0];
    for(auto t : uygunTurlar) {
        if(t->getMekanSayisi() > enIyiTur->getMekanSayisi()) {
            enIyiTur = t;
        }
        else if(t->getMekanSayisi() == enIyiTur->getMekanSayisi() &&
                t->getTurUcreti() < enIyiTur->getTurUcreti()) {
            enIyiTur = t;
        }
    }
    
    return enIyiTur;
}




 #endif