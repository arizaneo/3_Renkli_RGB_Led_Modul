// KY-016 RGB LED Modülü pin tanımlamaları
const int redPin = 11;
const int greenPin = 10;
const int bluePin = 9;

void setup() {
  // Pinleri çıkış (output) olarak ayarla
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);
  
  // Serial haberleşmeyi başlat
  Serial.begin(9600);
  
  Serial.println("RGB renk degerlerini girin (ornegin: 255,0,0)");
}

void loop() {
  // Serial'den veri gelip gelmediğini kontrol et
  if (Serial.available() > 0) {
    // Gelen veriyi oku
    String data = Serial.readStringUntil('\n');
    data.trim(); // Boşlukları temizle
    
    // String'i parçalara ayır
    int firstComma = data.indexOf(',');
    int secondComma = data.indexOf(',', firstComma + 1);
    
    // Renk değerlerini String'den tamsayıya dönüştür
    String redString = data.substring(0, firstComma);
    String greenString = data.substring(firstComma + 1, secondComma);
    String blueString = data.substring(secondComma + 1);
    
    int redValue = redString.toInt();
    int greenValue = greenString.toInt();
    int blueValue = blueString.toInt();
    
    // Değerlerin 0-255 arasında olup olmadığını kontrol et
    if (redValue >= 0 && redValue <= 255 && 
        greenValue >= 0 && greenValue <= 255 && 
        blueValue >= 0 && blueValue <= 255) {
      
      // LED'lerin parlaklığını ayarla
      analogWrite(redPin, redValue);
      analogWrite(greenPin, greenValue);
      analogWrite(bluePin, blueValue);
      
      Serial.print("Ayarlanan renk degerleri: R=");
      Serial.print(redValue);
      Serial.print(", G=");
      Serial.print(greenValue);
      Serial.print(", B=");
      Serial.println(blueValue);
      
    } else {
      Serial.println("Gecersiz degerler. Lutfen 0-255 arasinda degerler girin.");
    }
  }
}
