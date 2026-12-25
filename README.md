# Gamma-RF
ITU Gamma Team RF &amp; telemetry work: a MAVLink drone telemetry link inspired by RFD/SiK, built on XIAO ESP32-S3 + Wio-SX1262 (LoRa, 868 MHz), and our future in-house STM32 telemetry board.
# Gamma RF

İTÜ Gamma Takımı'nın RF ve telemetri deposu.

## Proje
RFD868x/SiK mimarisini referans alan, MAVLink taşıyan bir drone telemetri linki
geliştiriyoruz. İlk aşamada hazır modüllerle prototip, sonraki aşamada kendi
STM32 tabanlı telemetri kartımız.

## Donanım
- Seeed Studio XIAO ESP32-S3 & Wio-SX1262 kiti (Semtech SX1262, LoRa, 868 MHz)

## Klasör yapısı
- `firmware/` – PlatformIO projesi (Arduino + RadioLib)
- `docs/` – pin tablosu, ölçüm sonuçları, yönergeler

## Başlangıç
Kurulum ve ilk adımlar için `docs/` klasöründeki
"Gamma Telemetri Ekibi İçin Yönerge" PDF'ine bakın.

## Durum
Aşama 0–1: geliştirme ortamı ve radyonun ayağa kaldırılması.
