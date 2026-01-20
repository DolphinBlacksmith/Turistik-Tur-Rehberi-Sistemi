#include <iostream>
#include "kayit.h"
#include "tur.h"



using namespace std;

int kayit::toplamKayitliSayisi = 0;
int kayit:: sonKayitNo = 0;

kayit::kayit() {
    sonKayitNo ++;
    kayitNo = "K" + to_string(sonKayitNo);
    secilenTur = nullptr;
    kisiSayisi = 0;
    toplamUcret = 0;
}

kayit::~kayit() {
    cout << kayitNo << " numarali kayit silinmistir." << endl;

}

void kayit::kayitFormu(vector<tur*>&turListesi) {
    cout << "====== KAYIT FORMU ======" << endl;
    cout << "|||||||||||||||||||||||||" << endl;
    cout << endl; 

    for (int i= 0;i< turListesi.size();i++) {
        cout << i+1 << ". " << turListesi[i]->getTurAdi()
        << "--" << turListesi[i]->getTurUcreti() << " TL." << endl;
    }
int secim;
    cout << "Hangi turu secerdiniz ? " << endl;
    cin >> secim;

    secilenTur = turListesi[secim-1];
//kayit yapcaz
cout << "Ad:" << endl;
cout << "--->"; cin>>ad;

cout << endl;


cout << "Soyad:" << endl;
cout << "--->"; cin>>soyad;


cout << "Tel No:" << endl;
cout << "---->" ; cin >> tel;

cout << endl;

cout << "Kac kisilik kayit:";
cout << "---->"; cin>> kisiSayisi;
}


bool kayit::turKapasitesiKontrol() {
    if (secilenTur == nullptr) {
        cout<< "Lutfen tur seciniz...!!!!"<< endl;
        return false;
    }


    if(kisiSayisi <=secilenTur->getMaksKisi()) {
        cout << " TUR KONTENJANI MUSAITTIR.!"<< endl;
        return true;
    }
    else{
        cout << " TUR KONTENJANI DOLU.!" << endl;
        return false;
    }
}

void kayit::ucretHesap(){

    if(secilenTur!=nullptr){
        toplamUcret =secilenTur->getTurUcreti() * kisiSayisi;
        cout << "Toplam Ucret Miktari: " << toplamUcret << " TL." << endl;
        
    }
    else{
        cout << " Tur secmeden ucret hesabi yapilamaz !!" <<endl;
    }

}



void kayit::odemeIslem(){
    cout << "| ODEME SAYFASI |" << endl;
    cout << "-----------------" << endl;
    cout << endl;

    if (toplamUcret == 0) {
        cout << "Ucret hesaplanmamis. Once ucreti hesaplayin!" << endl;
    }
 
    
    cout << "Odenecek Tutar: " << toplamUcret << " TL." << endl;
    cout << "1.Kredi Karti" << endl;
    cout << "2.Nakit" << endl;

    int secim;

    cout << "Hangi odeme yontemini kullanacaksiniz ?" << endl;
    cout << "----->"; cin>> secim;

    if(secim ==1 ) {
        odemeTipi = "Kredi Karti";
        cout << "Kredi karti ile odeme yapilacaktir." << endl;
    
    }
    else if(secim ==2) {
        odemeTipi = "Nakit";
        cout << "Nakit ile odeme yapilacaktir." << endl;

    }
    else {
        cout << "Gecersiz secim...!!!!!" << endl;
        return;
    }

    cout << "Odeme yapilmistir, tesekkur ederiz. :)" << endl;
    cout << endl << endl;


}



void kayit::kayitOnayla(){
    cout << "$ KAYIT ONAY SAYFASI $" << endl;
    cout << "<><><><><><><><><><><>" << endl;
    cout << endl;
    cout << endl;

    if(secilenTur == nullptr)
        cout << "Tur secilmedigi icin kayit onaylanamiyor." << endl << endl;
    
        
    if (toplamUcret ==0) 
        cout << "Ucret hesaplanmamis,kayit onaylanamiyor." << endl << endl;


    toplamKayitliSayisi += kisiSayisi;
        

    cout << " ----KAYIT BASARILI----" << endl;
    cout << "KAYIT NO: " << kayitNo << endl;
    cout << "KAYITLI KISI SAYISI:" << kisiSayisi << endl;
    cout << "TURDAKI TOPLAM KISI SAYISI" << toplamKayitliSayisi << " kisi kayitlidir." << endl;
    cout << endl;
    cout << "KAYITLI TUR:" << secilenTur->getTurAdi()<< endl;

    cout<< endl;

}


void kayit::fatura(){
    cout << "===================================" << endl;
    cout << "              FATURA               " << endl;
    cout << "===================================" << endl;

    cout << "KAYIT NO:" << kayitNo << endl;
    cout << "MUSTERI :" << ad <<  soyad << endl;
    cout << "ILETISIM:" << tel << endl;
    cout << "TUR:" << secilenTur->getTurAdi() << endl;
    cout << "KISI SAYISI:" << kisiSayisi << endl;
    cout << "BIRIM UCRET:" << secilenTur->getTurUcreti() << " TL." << endl;
    cout << "TOPLAM UCRET:" << toplamUcret << " TL." << endl;
    cout << "ODEME SEKLI:" << odemeTipi << endl;
    cout << "ONAY METNI:" << "Odeme onaylandi-Kayit Tamamlandi" << endl;

    cout << endl;
    cout << "===================================" << endl;

};


string kayit::getKayitNo(){
    return kayitNo;
};


string kayit:: getTuristAd(){
    return ad;
}

string kayit::getTuristSoyad(){
    return soyad;
}