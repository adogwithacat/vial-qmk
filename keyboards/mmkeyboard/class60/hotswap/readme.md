# Class60 Hotswap

The Class60 Hotswap is a 60% hot-swappable keyboard that includes a buzzer and a solenoid. The PCB is a STM32F103 (128KB flash) running the uf2boot bootloader, and the firmware uses Vial for runtime configuration.

* Keyboard Maintainer: [sunxkui](https://github.com/sunxkui)
* Hardware Supported: Class60 hotswap PCB

Make example for this keyboard (after setting up your build environment):

    make mmkeyboard/class60/hotswap:vial

Flashing example for this keyboard:

    make mmkeyboard/class60/hotswap:vial:flash

Only the `vial` keymap is provided; use the [Vial](https://get.vial.today/) application to remap keys, configure layers, audio, and haptics.

See the [build environment setup](https://docs.qmk.fm/#/getting_started_build_tools) and the [make instructions](https://docs.qmk.fm/#/getting_started_make_guide) for more information. Brand new to QMK? Start with our [Complete Newbs Guide](https://docs.qmk.fm/#/newbs).

## Bootloader

This keyboard uses the uf2boot bootloader. Enter the bootloader in any of the following ways:

* **Physical reset button**: Double-tap the `nRST` button on the PCB
* **Keycode in layout**: Press the key mapped to `QK_BOOT` if it is available

Once in bootloader mode, the PCB appears as a USB mass storage device. Copy the compiled `.uf2` file onto the drive to flash.
