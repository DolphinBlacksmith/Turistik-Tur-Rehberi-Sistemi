# 🗺️ Turistik Tur Yönetim ve Rehber Sistemi

Bu proje, **Yazılım Mühendisliği / Algoritmalar** temelli bir akademik çalışma kapsamında
geliştirilmiş **Turistik Tur Yönetim Sistemi**dir.

Sistem; tur paketleri, tur rehberleri, kullanıcı kayıt işlemleri, bütçeye göre tur önerileri
ve **Dijkstra algoritması** kullanılarak en kısa rota hesaplama gibi özellikler içermektedir.

Proje **bireysel** olarak geliştirilmiş olup, her sınıf **ayrı header (`.h`) ve kaynak (`.cpp`)**
dosyaları kullanılarak **nesne yönelimli programlama** prensiplerine uygun biçimde tasarlanmıştır.

---

## 🎯 Projenin Amacı

- Turistik turların sistematik bir şekilde yönetilmesini sağlamak
- Rehber, tur paketi ve kullanıcı ilişkilerini modellemek
- Algoritmik yaklaşımlarla (Dijkstra) rota optimizasyonu yapmak
- Bütçe kısıtına göre kullanıcıya en uygun tur önerilerini sunmak
- Modüler, okunabilir ve sürdürülebilir bir C++ proje yapısı oluşturmak

---

## 🛠 Kullanılan Teknolojiler

- **Programlama Dili:** C++
- **Paradigma:** Nesne Yönelimli Programlama (OOP)
- **Algoritmalar:** Dijkstra En Kısa Yol Algoritması
- **Geliştirme Ortamı:** Visual Studio Code
- **Sürüm Kontrolü:** Git & GitHub

---

## 🧩 Sistem Bileşenleri

### 📦 Tur Paketleri
- Tur adı, açıklaması ve bütçe bilgileri
- Tura ait ziyaret edilecek mekanlar
- Tur süresi ve rota bilgileri

### 🧑‍💼 Tur Rehberleri
- Rehber adı, uzmanlık alanı ve deneyim bilgileri
- Rehberlere ait özelliklerin ayrı sınıflar ile modellenmesi
- Turlar ile rehberlerin ilişkilendirilmesi

### 👤 Kullanıcı & Kayıt Sistemi
- Kullanıcı kayıt işlemleri
- Kullanıcıya özel tur önerileri
- Kullanıcı bilgilerini yöneten sınıf yapısı

### 🗺️ Rota ve Yol Hesaplama
- Turistik mekanların **graf yapısı** ile modellenmesi
- Mekanlar arası mesafelerin ağırlıklı kenarlar olarak tanımlanması
- **Dijkstra algoritması** ile en kısa yolun hesaplanması
- Kullanıcıya optimize edilmiş gezi rotasının sunulması

### 💰 Bütçeye Göre Tur Öneri Sistemi
- Kullanıcının belirlediği bütçeye göre uygun turların filtrelenmesi
- En verimli ve erişilebilir tur seçeneklerinin önerilmesi
- Bütçe–performans dengesini gözeten karar yapısı

---

## 🧠 Kullanılan Algoritma: Dijkstra

Rota hesaplama işlemleri için **Dijkstra En Kısa Yol Algoritması** kullanılmıştır.

- **Düğümler (Nodes):** Turistik mekanlar
- **Kenarlar (Edges):** Mekanlar arası yollar
- **Ağırlıklar (Weights):** Mesafe veya süre bilgileri

Bu sayede sistem, kullanıcıya:
- En kısa
- En verimli
- Mantıklı bir tur rotası

sunabilmektedir.

---

## 🧱 Yazılım Mimarisi

- Her sınıf ayrı `.h` ve `.cpp` dosyalarında tanımlanmıştır
- Sorumluluklar sınıflar arasında net şekilde ayrılmıştır
- Kod okunabilirliği ve bakım kolaylığı ön planda tutulmuştur
- Modüler yapı sayesinde sistem genişletilebilir durumdadır

---

## ▶️ Programın Çalıştırılması

1. Repository klonlanır
2. Proje Visual Studio/ Visual Studio Code üzerinden açılır
3. Derleme işlemi yapılır
4. Konsol üzerinden program çalıştırılır
5. Menü aracılığıyla sistem fonksiyonları kullanılır

---

## 📚 Proje Kapsamı

Bu proje aşağıdaki yazılım mühendisliği konularını kapsamaktadır:

- Nesne yönelimli tasarım
- Veri yapıları (graf yapıları)
- Algoritmik problem çözme
- Modüler C++ programlama
- Gerçek hayat problemlerinin yazılıma aktarılması

---

## 👨‍🎓 Proje Bilgisi

- **Proje Türü:** Bireysel akademik proje
- **Amaç:** Yazılım tasarımı ve algoritma kullanımını uygulamalı olarak geliştirmek
- **Hedef:** Temiz kod, doğru algoritma ve sürdürülebilir yapı

---

## 📎 Not

Bu proje eğitim amaçlı geliştirilmiştir.  
Geri bildirim ve önerilere açıktır.
