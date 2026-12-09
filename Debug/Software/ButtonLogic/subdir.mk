################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Software/ButtonLogic/Button.c 

OBJS += \
./Software/ButtonLogic/Button.o 

C_DEPS += \
./Software/ButtonLogic/Button.d 


# Each subdirectory must supply rules for building sources it contributes
Software/ButtonLogic/%.o Software/ButtonLogic/%.su Software/ButtonLogic/%.cyclo: ../Software/ButtonLogic/%.c Software/ButtonLogic/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m0 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F091xC -c -I../Core/Inc -I../Drivers/STM32F0xx_HAL_Driver/Inc -I../Drivers/STM32F0xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F0xx/Include -I../Drivers/CMSIS/Include -I"C:/Users/maria.jarca/Desktop/stm32/proiect1_initializare/Software/ButtonLogic" -I"C:/Users/maria.jarca/Desktop/stm32/proiect1_initializare/Software/LedLogic" -I../Middlewares/Third_Party/FreeRTOS/Source/include -I../Middlewares/Third_Party/FreeRTOS/Source/CMSIS_RTOS_V2 -I../Middlewares/Third_Party/FreeRTOS/Source/portable/GCC/ARM_CM0 -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -ftls-model=local-exec -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfloat-abi=soft -mthumb -o "$@"

clean: clean-Software-2f-ButtonLogic

clean-Software-2f-ButtonLogic:
	-$(RM) ./Software/ButtonLogic/Button.cyclo ./Software/ButtonLogic/Button.d ./Software/ButtonLogic/Button.o ./Software/ButtonLogic/Button.su

.PHONY: clean-Software-2f-ButtonLogic

