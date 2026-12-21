// BioGlow - Yarasa Mağarası Ekosistem Koruma Düğümü (Kozmo Space FLL)
// Veri Formatı (Serial 9600 baud): INSAN,CO2,O2,SICAKLIK,NEM

const int PIN_IR_GIRIS = 2;
const int PIN_IR_CIKIS = 3;
const int PIN_LED_R = 9;
const int PIN_LED_G = 10;
const int PIN_LED_B = 11;

int insanSayisi = 0;

void setup() {
  Serial.begin(9600);
  pinMode(PIN_IR_GIRIS, INPUT);
  pinMode(PIN_IR_CIKIS, INPUT);
  pinMode(PIN_LED_R, OUTPUT);
  pinMode(PIN_LED_G, OUTPUT);
  pinMode(PIN_LED_B, OUTPUT);
}

void loop() {
  // Çift yönlü kızılötesi sensör ile mağaraya giren/çıkan insan sayımı
  if (digitalRead(PIN_IR_GIRIS) == LOW) {
    insanSayisi++;
    delay(400);
  }
  if (digitalRead(PIN_IR_CIKIS) == LOW && insanSayisi > 0) {
    insanSayisi--;
    delay(400);
  }

  // Sensör okumaları (Gerçek sensör bağlandığında analogRead/DHT değerleri buraya gelir)
  int co2 = 420 + (insanSayisi * 55) + random(-5, 6);
  float o2 = 20.9 - (insanSayisi * 0.04);
  float sicaklik = 14.2 + (insanSayisi * 0.12);
  float nem = 82.0 + (insanSayisi * 0.35);

  // BioGlow Sessiz Işık Uyarısı (Yarasaları sesle korkutmaz)
  if (co2 < 800 && insanSayisi <= 8) {
    analogWrite(PIN_LED_R, 0); analogWrite(PIN_LED_G, 255); analogWrite(PIN_LED_B, 100); // Yeşil
  } else if (co2 < 1200 && insanSayisi <= 15) {
    analogWrite(PIN_LED_R, 255); analogWrite(PIN_LED_G, 160); analogWrite(PIN_LED_B, 0); // Amber
  } else {
    analogWrite(PIN_LED_R, 255); analogWrite(PIN_LED_G, 0); analogWrite(PIN_LED_B, 30);  // Kırmızı
  }

  // Web arayüzüne CSV formatında telemetri gönder
  Serial.print(insanSayisi); Serial.print(",");
  Serial.print(co2);         Serial.print(",");
  Serial.print(o2, 2);       Serial.print(",");
  Serial.print(sicaklik, 1); Serial.print(",");
  Serial.println(nem, 1);

  delay(1000);
}
