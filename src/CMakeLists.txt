# This file was automatically generated for projects
# without default 'CMakeLists.txt' file.

FILE(GLOB_RECURSE app_sources ${CMAKE_SOURCE_DIR}/src/*.*)

idf_component_register(
    SRCS  
        "main.cpp"
        "RGB_led.cpp"
        "rgb_controller.cpp"
        "solideffect.cpp"
        "rainboweffect.cpp"
        "breatheffect.cpp"
        "pulseeffect.cpp"
        "strobeeffect.cpp"
    INCLUDE_DIRS "."
    REQUIRES io_config
)
