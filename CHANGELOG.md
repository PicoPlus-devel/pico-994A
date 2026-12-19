# CHANGELOG

**v0.5** adds support for the Adafruit Fruit Jam Touch Deck and the PicoPocket handhelds, extends the volume setting to more boards, and lets USB controllers recover by themselves when they briefly stop responding.

**pico-994A** is a Texas Instruments TI-99/4A emulator for RP2350 boards (Raspberry Pi Pico 2
and variants), based on the [DS994a](https://github.com/wavemotion-dave/DS994a) emulation core
by wavemotion-dave. Cartridges, disks and tapes are loaded from an SD card, video and audio go
out over HDMI or DVI, and a USB keyboard works as the TI keyboard.
Besides HDMI, LCD screens are supported, starting with the Fruit Jam Touch Deck and the PicoPocket handhelds.

[Binaries for every board configuration are at the end of this page](#downloads___).

# Getting started

1. Format an SD card as FAT32 (recommended) or exFAT and copy your cartridges (`.rpk` files,
   or `.bin` sets) to `/roms/TI99`. Subdirectories are supported.
2. Copy the console system files `994aROM.bin` and `994aGROM.bin` to `/bios/` on the same card.
   They are not distributed with the emulator; without them nothing runs. `994aDISK.bin`
   (disk controller) and `spchrom.bin` (speech vocabulary) are optional.
3. Pick the `.uf2` for your board from the [table at the bottom of this page](#downloads___),
   hold **BOOTSEL** while connecting the board over USB, and copy the file to the drive that
   appears.

[Full setup instructions are in the readme](https://github.com/PicoPlus-devel/pico-994A#setup-overview).

> [!IMPORTANT]
> RP2350 only. The original Raspberry Pi Pico (RP2040) does not have enough memory for the
> TI-99/4A.

# v0.5

## What's new

- **Adafruit Fruit Jam Touch Deck.** The emulator now runs on an Adafruit Fruit Jam with the [Fruit Jam Touch Deck 2.8"](https://www.adafruit.com/product/6562) display instead of a monitor, with sound from the speaker or the headphone jack of the Fruit Jam. See [Fruit Jam Touch Deck](https://github.com/PicoPlus-devel/pico-994A#fruit-jam-touch-deck).
- **PicoPocket and PicoPocket Royale.** The emulator now runs on these handhelds (Raspberry Pi Pico 2 versions), using their own display, buttons and speaker. If the colors look wrong, switch on Invert Colors in the settings menu. See [PicoPocket and PicoPocket Royale](https://github.com/PicoPlus-devel/pico-994A/blob/main/README.md#picopocket-and-picopocket-royale).
- **USB controllers.** A USB controller that briefly stopped responding stayed unresponsive until it was plugged in again. It now recovers by itself.
- **Volume.** *Fruit Jam Volume Control* in the settings menu is now called *Volume* and also sets the level of the PicoPocket handhelds, the Feather RP2350 with the TLV320DAC3100 and the audio jack of the Olimex RP2040-PICO-PC. A short tune plays while it is selected, so you can hear the level. START + LEFT/RIGHT changes it during a game, as on the Fruit Jam.
- Includes the changes of v0.4_bl (see [HISTORY.md](https://github.com/PicoPlus-devel/pico-994A/blob/main/HISTORY.md)), which so far were only in pico-bootLoader's SD-card archive.

# v0.4

## What's new

- **Pico Computer 3.** The emulator now runs on the [Pico Computer 3](https://github.com/UKTailwind/Pico-Computer-3): HDMI, sound through HDMI or the audio jack, a USB keyboard and USB controllers on the USB-A ports, PSRAM, and NES or SNES controllers and a Wii Classic controller on the I/O header. The pin assignment may still change. See [Pico Computer 3](https://github.com/PicoPlus-devel/pico-994A#pico-computer-3). Thanks to javavi.
- **PCB for the Waveshare RP2350-PiZero.** The emulator now runs on a PCB for the Waveshare RP2350-PiZero, designed by szuping: HDMI, sound through HDMI or the audio jack, a USB keyboard or a USB controller on the PIO-USB port, NES and SNES controller ports, and a socket for an ESP32 module that connects Bluetooth controllers through [BlueRetro](https://github.com/darthcloud/blueretro). The PCB design is not yet available. See [PCB with Waveshare RP2350-PiZero](https://github.com/PicoPlus-devel/pico-994A#pcb-with-waveshare-rp2350-pizero).

## Changes

- **NES and SNES controllers on the controller ports are now read with the same timing as a real console**, on all boards. Thanks to javavi.
- Under pico-bootLoader, the settings menu entry that goes back to the bootloader is now called **Return to boot loader**.
- **Pico Computer 3** (updated 15 November 2026): the NES and SNES controllers on the I/O header moved to other pins. See [Pico Computer 3](https://github.com/PicoPlus-devel/pico-994A#pico-computer-3) for the new pins, and download `pico994A_PicoComputer3_arm.uf2` again.

## Fixes

- **The picture no longer drops out in DVI mode.** On boards with HSTX video, with *Display Mode* set to DVI, the picture could randomly drop out.
- **No more flickering lines in DVI mode.** On boards with HSTX video, with *Display Mode* set to DVI, now and then a single line was shown shifted to the right for one frame.

# previous changes

See [HISTORY.md](https://github.com/PicoPlus-devel/pico-994A/blob/main/HISTORY.md)

<a name="downloads___"></a>
## Downloads by configuration

Binaries for each configuration are listed below. For board-by-board wiring, PCB designs and
3D-printable cases, refer to the
[pico-infonesPlus documentation](https://github.com/PicoPlus-devel/pico-infonesPlus#setup). The
boards and their pinouts are the same, but pico-994A runs on RP2350 boards only.

### Standalone boards

| Board | Binary |
|:--|:--|
| Adafruit Metro RP2350 | [pico994A_AdafruitMetroRP2350_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_AdafruitMetroRP2350_arm.uf2) |
| Adafruit Fruit Jam | [pico994A_AdafruitFruitJam_arm_piousb.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_AdafruitFruitJam_arm_piousb.uf2) |
| Adafruit Fruit Jam with the Fruit Jam Touch Deck | [pico994A_AdafruitFruitJamTouchDeck_arm_piousb.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_AdafruitFruitJamTouchDeck_arm_piousb.uf2) |
| PicoPocket and PicoPocket Royale | [pico994A_PicoPocket_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_PicoPocket_arm.uf2) |
| Adafruit Feather RP2350 + TLV320DAC3100 | [pico994A_AdafruitFeatherRP2350_TLV320DAC3100_arm_piousb.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_AdafruitFeatherRP2350_TLV320DAC3100_arm_piousb.uf2) |
| Waveshare RP2350-PiZero | [pico994A_WaveShareRP2350PiZero_arm_piousb.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_WaveShareRP2350PiZero_arm_piousb.uf2) |

### Breadboard / Custom PCB

Adafruit DVI Breakout + MicroSD card breakout, or the custom PCB.

| Board | Binary |
|:--|:--|
| Pico 2 / Pimoroni Pico Plus 2 | [pico994A_AdafruitDVISD_pico2_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_AdafruitDVISD_pico2_arm.uf2) |

### PCB Waveshare RP2350-Zero (PCB required)

[Binary](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_WaveShareRP2350ZeroWithPCB_arm.uf2)

### PCB Waveshare RP2350-USBA (PCB required)

[Binary](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_WaveShare2350USBA_arm_piousb.uf2)

### Pimoroni Pico DV Demo Base

| Board | Binary |
|:--|:--|
| Pico 2 / Pimoroni Pico Plus 2 | [pico994A_PimoroniDVI_pico2_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_PimoroniDVI_pico2_arm.uf2) |

### SpotPear HDMI

For more info about the SpotPear HDMI see https://spotpear.com/index/product/detail/id/1207.html and https://spotpear.com/index/study/detail/id/971.html.

| Board | Binary |
|:--|:--|
| Pico 2 / Pico 2 W | [pico994A_SpotpearHDMI_pico2_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_SpotpearHDMI_pico2_arm.uf2) |

### Murmulator M1

For more info about the Murmulator see https://murmulator.ru/.

| Board | Binary |
|:--|:--|
| Pico 2 / Pico 2 W | [pico994A_MurmulatorM1_pico2_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_MurmulatorM1_pico2_arm.uf2) |

### Murmulator M2

For more info about the Murmulator see https://murmulator.ru/.

| Board | Binary |
|:--|:--|
| Pico 2 / Pico 2 W | [pico994A_MurmulatorM2_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_MurmulatorM2_arm.uf2) |

### Olimex RP2040-PICO-PC

| Board | Binary |
|:--|:--|
| Pico 2 | [pico994A_OlimexPicoPC_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_OlimexPicoPC_arm.uf2) |

There is no Pico 2 W binary for this board.

### Pico Computer 3

For more info about the Pico Computer 3 see https://github.com/UKTailwind/Pico-Computer-3

| Board | Binary |
|:--|:--|
| Pico Computer 3 (PC3) | [pico994A_PicoComputer3_arm.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_PicoComputer3_arm.uf2) |

### PCB Waveshare RP2350-PiZero

For more info about this PCB, designed by Liu Szuping, see [PCB with Waveshare RP2350-PiZero](https://github.com/PicoPlus-devel/pico-infonesPlus#pcb-with-waveshare-rp2350-pizero). The PCB design is not yet available.

| Board | Binary |
|:--|:--|
| Waveshare RP2350-PiZero (*) | [pico994A_WaveShareRP2350PiZeroLiuPCB_arm_piousb.uf2](https://github.com/PicoPlus-devel/pico-994A/releases/latest/download/pico994A_WaveShareRP2350PiZeroLiuPCB_arm_piousb.uf2) |

This binary is only for the RP2350-PiZero on this PCB.

(*) If you fitted this board with PSRAM and it has a non-Winbond flash chip, apply the [flash_config fix](https://github.com/PicoPlus-devel/pico-infonesPlus#psram-with-a-non-winbond-flash-chip) before flashing the emulator.
