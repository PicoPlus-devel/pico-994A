# CHANGELOG

**v0.6** adds a graphical menu, with settings, tape and disk screens that open over the running program, three color themes and a splash screen with a tune.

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

[Full setup instructions are in the readme](https://github.com/PicoPlus-devel/pico-994A#getting-started).

> [!IMPORTANT]
> RP2350 only. The original Raspberry Pi Pico (RP2040) does not have enough memory for the
> TI-99/4A.

# v0.6

## What's new

The menu is now graphical. The buttons work as before.

![The graphical menu: cartridge list, settings during a game, list of disks and splash screen](https://github.com/PicoPlus-devel/pico-994A/raw/main/assets/screenshots/menu.png)

- **Settings.** The settings are grouped, with switches and sliders. While a cartridge is running they open over the picture, which remains visible behind them. The lists of tapes and disks, the question for a tape name, the recently played games, the controller test, USB drive mode and messages have the same look. *Cassette*, *Disk* and *Serial keyboard* are under "Emulator specific".
- **Cartridge list.** The list uses the full width of the screen.
- **Themes.** Choose Dark, Light or NES grey with Theme in the settings menu. This replaces the two settings for the text and background color; colors chosen before are no longer used.
- **Splash screen.** A new splash screen, with a game playing on the monitor, a short 8-bit tune and a small firework. *Startup tune* in the settings menu turns it off.
- **Button clicks.** The menu can click when a button is pressed. Turn it on with *Button clicks* in the settings menu.
- **No SAVE button.** The menu saves changed settings when the settings are closed. *UNDO* takes the changes back, and *DEFAULT* restores the default values.
- **Reboot and System info.** Two new entries in the settings menu. *System info* shows the version, the board configuration, the available space on the SD card, in flash memory, in SRAM and in PSRAM, and a QR code with the link to GitHub.

See [Graphical menu](https://github.com/PicoPlus-devel/pico-994A/blob/main/README.md#graphical-menu).

## Fixes

- **Xbox One and Xbox 360 controllers.** The menu showed the names of the A and B buttons the wrong way round.
- **Quit game and Reset game** in the settings menu no longer react to LEFT and RIGHT, only to the play button.
- The settings menu no longer shows *Save/Load State*, which had no function: save states are not supported yet.
- PicoPocket: the speaker no longer pops when sound starts and stops.
- PicoPocket: the controller test in the settings menu shows the built-in buttons, and SELECT + UP leaves it. Before, it did not react and the board had to be switched off.
- PicoPocket with a Pico 2: the sound no longer drops out for a moment every few seconds.
- RP2350 boards: the sound of a game, or of a WAV file played in the menu, no longer has a very short gap every six seconds.
- After games had been removed from the SD card, the game list sometimes showed unreadable characters.
- When the board was reset while it read the SD card, the card was sometimes not found until the next reset.

# v0.5

## What's new

- **Adafruit Fruit Jam Touch Deck.** The emulator now runs on an Adafruit Fruit Jam with the [Fruit Jam Touch Deck 2.8"](https://www.adafruit.com/product/6562) display instead of a monitor, with sound from the speaker or the headphone jack of the Fruit Jam. See [Fruit Jam Touch Deck](https://github.com/PicoPlus-devel/pico-994A#fruit-jam-touch-deck).
- **PicoPocket and PicoPocket Royale.** The emulator now runs on these handhelds (Raspberry Pi Pico 2 versions), using their own display, buttons and speaker. If the colors look wrong, switch on Invert Colors in the settings menu. See [PicoPocket and PicoPocket Royale](https://github.com/PicoPlus-devel/pico-994A/blob/main/README.md#picopocket-and-picopocket-royale).
- **USB controllers.** A USB controller that briefly stopped responding stayed unresponsive until it was plugged in again. It now recovers by itself.
- **Volume.** *Fruit Jam Volume Control* in the settings menu is now called *Volume* and also sets the level of the PicoPocket handhelds, the Feather RP2350 with the TLV320DAC3100 and the audio jack of the Olimex RP2040-PICO-PC. A short tune plays while it is selected, so you can hear the level. START + LEFT/RIGHT changes it during a game, as on the Fruit Jam.
- Includes the changes of v0.4_bl (see [HISTORY.md](https://github.com/PicoPlus-devel/pico-994A/blob/main/HISTORY.md)), which so far were only in pico-bootLoader's SD-card archive.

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
