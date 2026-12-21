# 🦇 BioGlow — Yarasa Mağarası Ekosistem Koruma & Telemetri Sistemi

**Developed by [Kozmo Space](https://github.com/kozmo-space) for FIRST LEGO League (FLL)**  
*Yarasaların Doğal Yaşam Alanlarını Koruyan Akıllı Mikro-İklim ve Sessiz Işık Uyarı Ağı*

---

## 🎯 Problem Tanımı (Neden BioGlow?)
Trakya bölgesindeki (örneğin **Dupnisa Mağarası**) ve dünyadaki yer altı mağara ekosistemleri, özellikle kış uykusu (hibernasyon) ve üreme dönemlerinde **yarasalar** için hayati öneme sahiptir. Mağaralara kontrolsüz giren turist grupları:
* Ortamdaki **Karbondioksit (CO₂)** oranını hızla artırıp **Oksijen (O₂)** seviyesini düşürür,
* Vücut ısısıyla mağaranın hassas **sıcaklık ve nem dengesini** bozar,
* Klasik sesli alarmlar ise yarasaların ekolokasyon (sesle yön bulma) sistemini bozarak uyanmalarına ve enerji kaybından ölmelerine yol açar.

## 💡 Çözümümüz: BioGlow
**BioGlow**, mağara ekosistemini korumak için **Kozmo Space** altyapısıyla geliştirilen donanım ve yazılım tabanlı bir erken uyarı sistemidir:
1. **Çift Yönlü Kızılötesi (IR) İnsan Sayacı:** Mağaraya giren ve çıkan ziyaretçileri anlık sayarak içerideki kapasiteyi takip eder.
2. **Çoklu Gaz & Mikro-İklim Sensörleri:** CO₂, O₂, sıcaklık ve nem değişimlerini saniye saniye ölçer.
3. **Sessiz Biyolüminesans Uyarı Küresi (BioGlow):** Sesli alarm yerine mağara girişindeki RGB ışıkların rengini değiştirerek (**Yeşil:** Güvenli, **Amber:** Dikkat / Kapasite Sınırı, **Kırmızı:** Kritik / Girişi Durdurun) yarasaları rahatsız etmeden rehberleri uyarır.
4. **Çift Modlu Web Telemetri Paneli (`index.html`):** Hem **Canlı Simülasyon Modu** ile senaryo testi yapılmasını sağlar hem de **Web Serial API** üzerinden USB ile bağlı Arduino'dan gerçek zamanlı veri okur.

---

## 📂 Proje Yapısı
* `index.html` — Simülasyon ve Gerçek Arduino USB (Web Serial) bağlantılı canlı kontrol merkezi.
* `bioglow_arduino.ino` — Kızılötesi sayaç, sensör okuma ve RGB LED kontrolü için Arduino kaynak kodu.
* `LICENSE` — MIT Açık Kaynak Lisansı.

## 🚀 Kullanım
1. **Web Paneli:** `index.html` dosyasını Google Chrome veya Microsoft Edge tarayıcısında açın.
2. **Simülasyon Testi:** **"+1 Ziyaretçi Girsin"** butonunu kullanarak turist yoğunluğunun mağara CO₂ seviyesine etkisini ve sessiz ışık uyarılarını test edin.
3. **Gerçek Donanım:** Arduino'ya `.ino` kodunu yükledikten sonra sağ üstteki **"🔌 Arduino Bağla (USB)"** butonuna basarak canlı sensör verilerini aktarın.

---

## 🏆 FLL Jüri Sunum Özeti (5 Dakikalık Akış)
1. **Tanımla (Identify):** Mağara turizminin yarasaların mikro-iklimini bozması ve sesli uyarıların yarasalara zarar vermesi problemini belirledik.
2. **Tasarla (Design):** Yarasaları sesten korumak için doğadaki biyolüminesans (ışıkla iletişim) olayından ilham alan renk kodlu bir telemetri ağı tasarladık.
3. **Oluştur (Create):** Arduino sensör düğümü ile tarayıcı tabanlı çift modlu (Simülasyon + Gerçek USB) **BioGlow** panelini sıfırdan kodladık.
4. **Geliştir (Iterate):** Sahada sensör olmadan da test ve eğitim yapılabilmesi için sisteme gerçekçi CO₂/O₂ matematiksel simülasyon motoru ekledik.
5. **Paylaş (Communicate):** Tüm kaynak kodlarını **Kozmo Space** çatısı altında açık kaynak yayınlayarak diğer FLL takımlarının ve doğa koruma ekiplerinin kullanımına sunduk.

---
**Geliştirici / Lead Developer:** [@kozmonot20](https://github.com) — **Kozmo Space**
