cmake_minimum_required(VERSION 3.21.0 FATAL_ERROR)
project(PlushieRiscVEmulator VERSION 0.1.0 LANGUAGES CXX C)

find_package(doctest REQUIRED)

add_executable(plushie_riscvemu_tests_01_instruction_decode
	01_instruction_decode.cpp)

target_link_libraries(
	plushie_riscvemu_tests_01_instruction_decode
	PRIVATE plushie_riscvemu doctest::doctest
	)

if(${PLUSHIE_RVEMU_INSTALL_TESTS})
	install(
		TARGETS plushie_riscvemu_tests_01_instruction_decode
		DESTINATION tests)
endif()