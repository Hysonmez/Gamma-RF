#include <Arduino.h>
#include <SPI.h>
#include <RadioLib.h>
#include "pins.h"
#include "config.h"

SX1262 radio = new Module(PIN_LORA_NSS, PIN_LORA_DIO1, PIN_LORA_RESET, PIN_LORA_BUSY);

bool pinsOk = false;
int radioState = RADIOLIB_ERR_UNKNOWN;
unsigned long lastPrintMs = 0;

void printRadioStatus() {
  if (!pinsOk) {
    Serial.println("HATA: pins.h henuz doldurulmamis.");
  } else if (radioState == RADIOLIB_ERR_NONE) {
    Serial.println("Radyo basariyla baslatildi.");
  } else {
    Serial.print("Radyo baslatilamadi, hata kodu: ");
    Serial.println(radioState);
  }
}

void setup() {
  Serial.begin(115200);
  delay(2000); // seri ekranin acilmasi icin bekle

  if (PIN_LORA_NSS < 0 || PIN_LORA_DIO1 < 0 || PIN_LORA_RESET < 0 || PIN_LORA_BUSY < 0) {
    pinsOk = false;
    printRadioStatus();
    return;
  }
  pinsOk = true;

  SPI.begin(PIN_LORA_SCK, PIN_LORA_MISO, PIN_LORA_MOSI, PIN_LORA_NSS);

  Serial.println("SX1262 baslatiliyor...");
  radioState = radio.begin(LORA_FREQ_MHZ, LORA_BW_KHZ, LORA_SF, LORA_CR,
                           RADIOLIB_SX126X_SYNC_WORD_PRIVATE, LORA_TX_POWER_DBM,
                           LORA_PREAMBLE_LEN, LORA_TCXO_VOLTAGE);

  printRadioStatus();

  if (radioState == RADIOLIB_ERR_NONE && LORA_DIO2_RF_SWITCH) {
    radio.setDio2AsRfSwitch(true);
  }
}

void loop() {
  if (millis() - lastPrintMs >= 3000) {
    lastPrintMs = millis();
    printRadioStatus();
  }
}
