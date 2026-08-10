################################################################################
# MRS Version: 2.5.0
# Automatically-generated file. Do not edit!
################################################################################
-include ../makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include user/common/log/subdir.mk
-include user/bsp/middleware/event/source/sh_event/subdir.mk
-include user/bsp/device/rgb/hal/subdir.mk
-include user/bsp/device/rgb/subdir.mk
-include user/bsp/device/led/hal/subdir.mk
-include user/bsp/device/led/subdir.mk
-include user/bsp/device/common/subdir.mk
-include src/subdir.mk
-include StdPeriphDriver/subdir.mk
-include Startup/subdir.mk
-include subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(S_DEPS)),)
-include $(S_DEPS)
endif
ifneq ($(strip $(S_UPPER_DEPS)),)
-include $(S_UPPER_DEPS)
endif
ifneq ($(strip $(ASM_DEPS)),)
-include $(ASM_DEPS)
endif
ifneq ($(strip $(ASM_UPPER_DEPS)),)
-include $(ASM_UPPER_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
endif

-include ../makefile.defs

# Add inputs and outputs from these tool invocations to the build variables 
SECONDARY_FLASH += \
CH585F.hex \

SECONDARY_LIST += \
CH585F.lst \

SECONDARY_SIZE += \
CH585F.siz \


# All Target
all: 
	$(MAKE) --no-print-directory main-build 

main-build: CH585F.elf secondary-outputs

# Tool invocations
CH585F.elf: $(OBJS) $(USER_OBJS_ESCAPE)
	@	riscv-wch-elf-gcc -march=rv32imc_zba_zbb_zbc_zbs_xw -mabi=ilp32 -mcmodel=medany -msmall-data-limit=8 -mno-save-restore -fmax-errors=20 -Os -fmessage-length=0 -fsigned-char -ffunction-sections -fdata-sections -fno-common --param=highcode-gen-section-name=1 -g -T "d:\WorkSpace\EsdCode\sh_keyboard\sh_keyboard\CH585F\Ld\Link.ld" -nostartfiles -Xlinker --gc-sections -L"d:\WorkSpace\EsdCode\sh_keyboard\sh_keyboard\CH585F" -L"d:\WorkSpace\EsdCode\sh_keyboard\sh_keyboard\CH585F\StdPeriphDriver" -Xlinker --print-memory-usage -Wl,-Map,"CH585F.map" --specs=nano.specs --specs=nosys.specs -o "CH585F.elf" $(OBJS) $(LIBS)
CH585F.hex: CH585F.elf
	@	riscv-wch-elf-objcopy -O ihex "CH585F.elf" "CH585F.hex"
CH585F.lst: CH585F.elf
	@	riscv-wch-elf-objdump --source --all-headers --demangle -M xw --line-numbers --wide "CH585F.elf" > "CH585F.lst"
CH585F.siz: CH585F.elf
	riscv-wch-elf-size --format=berkeley "CH585F.elf"

# Other Targets
clean:
	-$(RM) $(DIR_OBJS) $(SECONDARY_FLASH)$(SECONDARY_LIST)$(SECONDARY_SIZE) CH585F.elf
	-$(RM) $(DIR_EXPANDS) $(CALLGRAPH_DOT)
	-$(RM) $(DIR_DEPS)
secondary-outputs: $(SECONDARY_FLASH) $(SECONDARY_LIST) $(SECONDARY_SIZE)

.PHONY: all clean dependents

-include ../makefile.targets