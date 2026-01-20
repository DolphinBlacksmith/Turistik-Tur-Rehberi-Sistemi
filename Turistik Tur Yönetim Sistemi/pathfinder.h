#ifndef PATHFINDER_H
#define PATHFINDER_H

#include <iostream>
#include <vector>
#include <map>
#include <string>
#include <limits>

using namespace std;

class pathfinder {
private:
    // Mekanlar ve aralarındaki mesafeler
    map<string, map<string, int>> mesafeTablosu;
    vector<string> tumMekanlar;
    
public:
    pathfinder();
    
    // Mekan ve mesafe ekleme
    void mekanEkle(string mekan);
    void mesafeEkle(string mekan1, string mekan2, int mesafe);
    
    // ÖZGÜN ALGORİTMAMIZ: "Turist için En Kısa Yol Bulucu"
    vector<string> enKisaYoluBul(string baslangic, string hedef);
    
    // Rota bilgilerini göster
    void rotaGoster(const vector<string>& rota);
    int rotaMesafesi(const vector<string>& rota);
    
    void tumMekanlariGoster();
};

#endif