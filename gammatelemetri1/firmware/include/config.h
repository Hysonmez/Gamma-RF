#pragma once
// Radyo ayarlari - tek yerden degistirilir

#define LORA_FREQ_MHZ        868.0   // frekans (kesin deger Halim tarafindan verilecek)
#define LORA_BW_KHZ          125.0   // bant genisligi
#define LORA_SF              9       // yayilma faktoru
#define LORA_CR              7       // kodlama orani 4/7
#define LORA_TX_POWER_DBM    10      // cikis gucu (dBm)
#define LORA_PREAMBLE_LEN    8       // preamble uzunlugu
#define LORA_TCXO_VOLTAGE    1.8     // datasheet s. 6-7: 1.7~3.3 V, VCC'den en az 200 mV dusuk (3.3 V icin uygun)
#define LORA_DIO2_RF_SWITCH  true    // datasheet s. 7: DIO2 RF anahtarina bagli (HIGH = TX)
