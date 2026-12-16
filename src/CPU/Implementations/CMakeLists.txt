# Created by: Emily (Em_iIy) Winnink
# Created on: 16/12/2026


add_library(Implementations
	ADD.cpp
	ADDC.cpp
	AND.cpp
	CALL.cpp
	COMPARE.cpp
	DEC.cpp
	INC.cpp
	JUMP.cpp
	LOAD.cpp
	OR.cpp
	POP.cpp
	PUSH.cpp
	RET.cpp
	ROTATE.cpp
	RST.cpp
	SHIFT.cpp
	SUB.cpp
	SUBC.cpp
	XOR.cpp
)

target_include_directories(Implementations
	PUBLIC ${PROJECT_SOURCE_DIR}/inc
)

target_compile_features(Implementations
	PRIVATE cxx_std_20
)

target_compile_options(Implementations
	PRIVATE
	-g
)