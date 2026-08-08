# 128KB flash variant (STM32F103xB) with uf2boot at the 16K offset
MCU_LDSCRIPT = STM32F103xB_uf2boot

# Enter lower-power sleep mode when on the ChibiOS idle thread
OPT_DEFS += -DCORTEX_ENABLE_WFI_IDLE=TRUE

# Haptic: solenoid
HAPTIC_DRIVER = solenoid

# Audio: pwm_software (STM32F1 has no usable DAC)
AUDIO_DRIVER = pwm_software

# Vial: skip the unlock combo (keyboard is always unlocked)
VIAL_INSECURE = yes
