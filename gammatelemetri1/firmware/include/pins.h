#pragma once

// Wio-SX1262 <-> XIAO ESP32-S3 pin tanimlari
// Degerler docs/pinler.md tablosundan alinmalidir. GPIO numarasi yazilir, D numarasi degil.
// -1 olan her deger henuz doldurulmamis demektir.

#define PIN_LORA_SCK    7   // SPI saat (J3 pin 6 / D8 -> GPIO7)
#define PIN_LORA_MISO   8   // SPI radyo -> ESP32 (J3 pin 8 / D9 -> GPIO8)
#define PIN_LORA_MOSI   9   // SPI ESP32 -> radyo (J3 pin 10 / D10 -> GPIO9)
#define PIN_LORA_NSS    41  // SPI cip secme (J3 pin 7 / MTDI -> GPIO41)
#define PIN_LORA_RESET  42  // radyo reset (J3 pin 5 / MTMS -> GPIO42)
#define PIN_LORA_BUSY   40  // radyo mesgul (J3 pin 9 / MTDO -> GPIO40)
#define PIN_LORA_DIO1   39  // olay / kesme (J3 pin 11 / MTCK -> GPIO39)
#define PIN_LORA_RFSW   38  // RF anahtari RX kontrol pini (J3 pin 13 -> GPIO38, HIGH = RX)
