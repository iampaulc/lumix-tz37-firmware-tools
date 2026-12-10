# lumix-tz37-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix TZ37** (`TZ37_V13.bin`, v1.30 (0x0130)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **TZ37** ("TZ37" (rev 0x0130)) |
| **Firmware File** | `TZ37_V13.bin` (28.47 MB, v1.30 (0x0130)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 24 (6 plain/sparse [flg=2], 18 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share/eww/en/dsc/tz37_zs27_zs30gk/TZ37_V13.zip |

## Usage

```bash
node open-camera-firmware.mjs info TZ37_V13.bin
node open-camera-firmware.mjs unpack TZ37_V13.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `01_program.bin` (0 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
