#!/bin/bash
# Regenera web/firmware/tamapoke.bin (firmware combinado) para el instalador web.
# Uso: bash tools/build_web.sh
set -e
cd "$(dirname "$0")/.."
FQBN="esp32:esp32:esp32s3:USBMode=default,CDCOnBoot=cdc,FlashSize=16M,PSRAM=opi,PartitionScheme=custom"

echo "Compilando..."
arduino-cli compile --fqbn "$FQBN" --export-binaries .

B=build/esp32.esp32.esp32s3
mkdir -p web/firmware
cp "$B/TamaPoke.ino.bootloader.bin" web/firmware/bootloader.bin
cp "$B/TamaPoke.ino.partitions.bin" web/firmware/partitions.bin
cp "$B/TamaPoke.ino.bin"            web/firmware/app.bin
if [ -f "$B/boot_app0.bin" ]; then
  cp "$B/boot_app0.bin" web/firmware/boot_app0.bin
fi
if [ -f "$B/TamaPoke.ino.merged.bin" ]; then
  cp "$B/TamaPoke.ino.merged.bin" web/firmware/tamapoke-merged.bin
fi

echo "OK -> web/firmware/ ($(du -sh web/firmware | cut -f1))"
