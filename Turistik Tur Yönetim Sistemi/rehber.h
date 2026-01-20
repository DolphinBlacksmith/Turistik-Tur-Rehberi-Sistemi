#ifndef REHBER_H
#define REHBER_H
#include <string>
#include <iostream>

using namespace std;

class rehber {
private :
static int toplamRehberSayisi;
    string rehberAd;
    string rehberSoyad;
    string rehberinDili;
    string rehberinAlani;
    int rehberSayimiz;
    int tecrubeYili;
public:
    
    rehber(string _rehberAd, string rehberSoyad, string _rehberinDili, string _rehberinAlani,int _tecrubeYili = 1);
    ~rehber();
    void rehberBilgileriniListele();
    void rehberBilgileriniListele(string _rehberAd, string rehberSoyad, string _rehberinDili);
    friend void rehberinPerformansi(const rehber& r);

    static int getToplamRehberSayisi();

};



#endif