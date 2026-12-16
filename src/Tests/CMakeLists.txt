# Created by: Emily (Em_iIy) Winnink
# Created on: 16/12/2026

add_library(Tests
	CPU/Operations/ADD.cpp
	CPU/Operations/ADDC.cpp
	CPU/Operations/SUB.cpp
	CPU/Operations/SUBC.cpp
	util.cpp
)

target_include_directories(Tests
	PUBLIC ${PROJECT_SOURCE_DIR}/inc
)

target_compile_features(Tests
	PRIVATE cxx_std_20
)

target_compile_options(Tests
	PRIVATE
	-g
)