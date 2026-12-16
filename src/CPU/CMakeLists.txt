# Created by: Emily (Em_iIy) Winnink
# Created on: 16/12/2026

add_subdirectory(Implementations)

add_library(CPU
	CPU.cpp
	Register.cpp
	Instruction.cpp
	InstructionTable.cpp
	ExtendedInstructionTable.cpp
)

target_include_directories(CPU
	PUBLIC ${PROJECT_SOURCE_DIR}/inc
)

target_compile_features(CPU
	PRIVATE cxx_std_20
)

target_link_libraries(CPU
    PRIVATE
		Implementations
)

target_compile_options(CPU
	PRIVATE
	-g
)