#include <Arduino.h>

// Inisialisasi pin pada Arduino
int ledHijauPin = 11;
int ledBiruPin = 10;
int ldrPin = A0;

void setup() {
  // Memulai komunikasi serial
  Serial.begin(9600);

  // Mengatur mode pin
  pinMode(ledHijauPin, OUTPUT);
  pinMode(ledBiruPin, OUTPUT);
  pinMode(ldrPin, INPUT);
}

void loop() {
  // Membaca nilai input analog dari LDR
  int ldrStatus = analogRead(ldrPin);

  // Pengujian kondisi cahaya
  
  // Kondisi 1: Gelap (Nilai LDR > 600)
  if (ldrStatus > 600) {
    digitalWrite(ledHijauPin, HIGH);
    digitalWrite(ledBiruPin, HIGH);
    Serial.print("Gelap, Semua LED hidup : ");
    Serial.println(ldrStatus);
  }

  // Kondisi 2: Remang-remang (Nilai LDR antara 301 sampai 600)
  if (ldrStatus > 300 && ldrStatus <= 600) {
    digitalWrite(ledHijauPin, HIGH);
    digitalWrite(ledBiruPin, LOW);
    Serial.print("Remang2, 1 LED hidup : ");
    Serial.println(ldrStatus);
  }

  // Kondisi 3: Terang (Nilai LDR <= 300)
  if (ldrStatus <= 300) {
    digitalWrite(ledHijauPin, LOW);
    digitalWrite(ledBiruPin, LOW);
    Serial.print("Terang, LED Mati : ");
    Serial.println(ldrStatus);
  }
  
  // Opsional: Berikan sedikit delay agar pembacaan serial tidak terlalu cepat
  delay(100); 
}