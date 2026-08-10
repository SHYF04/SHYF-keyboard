################################################################################
# MRS Version: 2.5.0
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../user/bsp/device/led/led.c 

C_DEPS += \
./user/bsp/device/led/led.d 

OBJS += \
./user/bsp/device/led/led.o 

DIR_OBJS += \
./user/bsp/device/led/*.o \

DIR_DEPS += \
./user/bsp/device/led/*.d \

DIR_EXPANDS += \
./user/bsp/device/led/*.253r.expand \


# Each subdirectory must supply rules for building sources it contributes
user/bsp/device/led/%.o: ../user/bsp/device/led/%.c
	@	riscv-wch-elf-gcc -march=rv32imc_zba_zbb_zbc_zbs_xw -mabi=ilp32 -mcmodel=medany -msmall-data-limit=8 -mno-save-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common --param=highcode-gen-section-name=1 -g -DDEBUG=1 -I"d:/WorkSpace/EsdCode/sh_keyboard/sh_keyboard/CH585F/StdPeriphDriver/inc" -I"d:/WorkSpace/EsdCode/sh_keyboard/sh_keyboard/CH585F/RVMSIS" -I"d:/WorkSpace/EsdCode/sh_keyboard/sh_keyboard/CH585F/user/bsp/device/rgb" -I"d:/WorkSpace/EsdCode/sh_keyboard/sh_keyboard/CH585F/user/bsp/device/led" -std=gnu99 -MMD -MP -MF"$(@:%.o=%.d)" -MT"$(@)" -c -o "$@" "$<"

