# Created by: Emily (Em_iIy) Winnink
# Created on: 27/03/2026

add_subdirectory(CPU)
add_subdirectory(Cartridge)
add_subdirectory(Memory)
add_subdirectory(Tests)

add_executable(gb-EM-u
	main.cpp
	GameBoy.cpp

	utils/readFile.cpp
)

target_link_libraries(gb-EM-u
    PRIVATE
		Cartridge
        CPU
        Memory
        Tests
)

target_include_directories(gb-EM-u
	PUBLIC ${PROJECT_SOURCE_DIR}/inc
)

target_compile_features(gb-EM-u
	PRIVATE cxx_std_20
)

target_compile_options(gb-EM-u
	PRIVATE
	-g
)