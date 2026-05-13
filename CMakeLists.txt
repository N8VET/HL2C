# == DO NOT EDIT THE FOLLOWING LINES for the Raspberry Pi Pico VS Code Extension to work ==
if(WIN32)
    set(USERHOME $ENV{USERPROFILE})
else()
    set(USERHOME $ENV{HOME})
endif()
set(sdkVersion 2.2.0)
set(toolchainVersion 14_2_Rel1)
set(picotoolVersion 2.2.0-a4)
set(picoVscode ${USERHOME}/.pico-sdk/cmake/pico-vscode.cmake)
if (EXISTS ${picoVscode})
    include(${picoVscode})
endif()
# ====================================================================================
set(PICO_BOARD pico CACHE STRING "Board type")

cmake_minimum_required(VERSION 3.13)

set(PICO_SDK_PATH "C:/Users/n8vet/.pico-sdk/sdk/2.2.0")
set(PICO_NO_PICOTOOL 1)          # <--- This disables the failing picotool

include(pico_sdk_import.cmake)

project(HL2C C CXX ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_CXX_STANDARD 17)

pico_sdk_init()

# Add n2adr_lib
add_subdirectory(n2adr_lib)

add_executable(main
    main.c
)

pico_enable_stdio_usb(main 1)
pico_enable_stdio_uart(main 0)

pico_add_extra_outputs(main)

target_link_libraries(main
    pico_stdlib
    hardware_i2c
    hardware_pwm
    hardware_adc
    hardware_spi
    pico_i2c_slave
    hl2ioboard
)