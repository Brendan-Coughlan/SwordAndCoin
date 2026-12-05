cmake_minimum_required (VERSION 3.10)

project(SwordAndCoin
	VERSION 0.0.1
	LANGUAGES CXX
)

add_executable(SwordAndCoin
	src/main.cpp
	src/game/Game.cpp
	src/player/Player.cpp
)

target_compile_features(SwordAndCoin
    PRIVATE cxx_std_20
)

target_include_directories(SwordAndCoin
    PRIVATE include
)

set_target_properties(SwordAndCoin
    PROPERTIES CXX_EXTENSIONS OFF
)