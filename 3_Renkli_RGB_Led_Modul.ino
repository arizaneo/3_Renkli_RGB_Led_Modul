// KY-016 RGB LED Modülü pin tanımlamaları
const int redPin = 11;
const int greenPin = 10;
const int bluePin = 9;

void setup() {
  // Pinleri çıkış (output) olarak ayarla
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
}

void loop() {
  // Kırmızı rengi yak
  digitalWrite(redPin, HIGH);
  digitalWrite(greenPin, LOW);
  digitalWrite(bluePin, LOW);
  delay(1000); // 1 saniye bekle

  // Yeşil rengi yak
  digitalWrite(redPin, LOW);
  digitalWrite(greenPin, HIGH);
  digitalWrite(bluePin, LOW);
  delay(1000); // 1 saniye bekle

  // Mavi rengi yak
  digitalWrite(redPin, LOW);
  digitalWrite(greenPin, LOW);
  digitalWrite(bluePin, HIGH);
  delay(1000); // 1 saniye bekle
}
