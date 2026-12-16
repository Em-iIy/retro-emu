# Created by: Emily (Em_iIy) Winnink
# Created on: 16/12/2026

add_library(Cartridge
	Cartridge.cpp
	CartridgeHeader.cpp
	ROM.cpp
	ExtRAM.cpp

	MBC/MBC1.cpp
	MBC/MBC2.cpp
	MBC/MBC5.cpp
)

target_include_directories(Cartridge
	PUBLIC ${PROJECT_SOURCE_DIR}/inc
)

target_compile_features(Cartridge
	PRIVATE cxx_std_20
)

target_compile_options(Cartridge
	PRIVATE
	-g
)