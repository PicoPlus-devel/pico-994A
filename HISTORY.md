# History of changes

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

# v0.4_bl

This version is built for [pico-bootLoader](https://github.com/PicoPlus-devel/pico-bootLoader) only, and is included in its SD-card archive. It has no release of its own: without pico-bootLoader, keep using v0.4.

## What's new

- **Attract mode.** pico-bootLoader's new attract mode can now start the emulator with a random cartridge from `/roms/TI99`. The cartridge starts by itself, past the console's title screen and menu. Press any button to play that game yourself.

## Changes

- Built with Pico SDK 2.3.1. This leaves a little more memory free, about 0.4 KB.
- On boards with HSTX video and no PSRAM, a progress bar is now shown while a cartridge is written to flash, instead of a blank screen.

# v0.3.1

## Changes

- **USB keyboard in the menus.** Enter selects and Esc goes back.

## Fixes

- **USB controllers and keyboards on the Adafruit Fruit Jam and other boards with PIO-USB are now found at every start.** On boards with an older RP2350 chip they were often not detected.

# v0.3

After updating, all settings return to their defaults once.

## What's new

- **Olimex RP2040-PICO-PC.** The emulator now runs on the [Olimex RP2040-PICO-PC](https://www.olimex.com/Products/MicroPython/PICO/RP2040-PICO-PC/) with a Raspberry Pi Pico 2: HDMI, sound through HDMI and the audio jack, a USB keyboard or controller on the USB-A port and a NES or SNES controller on the UEXT connector. See [Olimex RP2040-PICO-PC](https://github.com/PicoPlus-devel/pico-994A#olimex-rp2040-pico-pc). Contributed by [DnCraptor](https://github.com/DnCraptor).

## Fixes

- **The Controller Test screen is now closed by holding SELECT + UP** for 2 seconds. SELECT + START conflicted with some 8BitDo wireless controllers.
- **The B button of the AliExpress SNES USB controller works without pressing Y first.**

# v0.2

## What's new

- **Overscan fix in menu.** A new setting for TVs that cut off the edges of the screen. It leaves the top and bottom rows of the menus blank, and optionally the first and last columns as well. The change is shown right away in the settings menu.
- **More options on one page in the settings menu.** The color palette is now only shown while one of the menu color options is selected, which leaves room for more options on screen.
- **Quicker saving in the settings menu.** Press SELECT on any setting to jump straight to the SAVE/CANCEL/DEFAULT row.

## Fixes

- **Controller test screen** shows the controller outline and the list of controllers correctly again.

# v0.1

First release.

## What works

- **The complete console**: CPU, video and sound, with the 32K Memory Expansion always fitted.
- **Cartridges** as `.rpk` files or classic C/D/G `.bin` sets. The script `tools/mkrpk.py` in
  the repository converts `.bin` sets to `.rpk`.
- **TI BASIC** without a cartridge, through the `TI BASIC` entry in the menu.
- **USB keyboard** mapped onto the TI keyboard, including FCTN, CTRL and ALPHA LOCK. PC keys
  such as the arrows, Backspace and F1-F10 do what a TI user would expect.
- **Two joysticks** from USB gamepads, NES/SNES controllers or Wii controllers. SELECT and
  START type 1 and 2, so most games can be started without a keyboard.
- **Disk drives DSK1-DSK3** with `.dsk` images, read and write. Images next to a cartridge
  are inserted automatically; others can be inserted from the settings menu, where blank
  disks can also be created. Saved programs are written to the SD card straight away.
- **Speech Synthesizer.** Cartridges such as Parsec and Alpiner talk without extra files.
  `CALL SAY` in Extended BASIC uses the vocabulary in `spchrom.bin`.
- **Cassette (CS1/CS2).** `SAVE CS1` and `OLD CS1` with `.wav` or `.cas` files. Recordings of
  real cassettes load as they are.
- **Pasting BASIC listings over the serial port**, so a program written on a PC does not have
  to be typed in. Switch on **Serial keyboard** in the settings menu. Not available on the
  Murmulator boards or the Pimoroni Pico DV Demo Base.
- Builds for all 11 RP2350 hardware configurations, plus the
  [pico-bootLoader](https://github.com/PicoPlus-devel/pico-bootLoader) variant.

## Limitations

- The disk controller, the speech vocabulary used by `CALL SAY`, and cartridges larger than
  about 32 KB need a board with PSRAM.
- `CALL SAY` in Extended BASIC has not yet been tested on hardware.
- Not available yet: save states, SAMS memory expansion, p-code card.
- The emulation core is licensed for non-commercial use only. See
  [LICENSE](https://github.com/PicoPlus-devel/pico-994A/blob/main/LICENSE).
