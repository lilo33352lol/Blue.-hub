cmake_minimum_required(VERSION 3.21)

project(BlueDraft
    VERSION 0.1.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

find_package(Qt6 REQUIRED COMPONENTS
    Widgets
    Gui
)

add_executable(BlueDraft
    src/main.cpp
)

target_link_libraries(BlueDraft PRIVATE
    Qt6::Widgets
    Qt6::Gui
)

set_target_properties(BlueDraft PROPERTIES
    WIN32_EXECUTABLE TRUE
)
