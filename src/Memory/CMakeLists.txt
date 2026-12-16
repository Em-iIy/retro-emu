# Created by: Emily (Em_iIy) Winnink
# Created on: 16/12/2026

add_library(Memory
	MemoryBus.cpp
	HRAM.cpp
	WRAM.cpp
)

target_include_directories(Memory
	PUBLIC ${PROJECT_SOURCE_DIR}/inc
)

target_compile_features(Memory
	PRIVATE cxx_std_20
)

target_compile_options(Memory
	PRIVATE
	-g
)