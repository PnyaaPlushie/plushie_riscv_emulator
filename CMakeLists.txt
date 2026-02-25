cmake_minimum_required(VERSION 3.21.0 FATAL_ERROR)
project(PlushieRiscVEmulator VERSION 0.1.0 LANGUAGES CXX C)

option(PLUSHIE_RVEMU_BUILD_TESTS "Should the riscv tests be included in build" OFF)
option(PLUSHIE_RVEMU_INSTALL_TESTS "Should the riscv tests be included install" OFF)

add_library(plushie_riscvemu 
	include/plushie/plushie_riscv_opcodes.h
	include/plushie_impl/plushie_riscv_instruction.hpp

	source/riscv_instruction.cpp)

target_include_directories(plushie_riscvemu PUBLIC
	${CMAKE_CURRENT_LIST_DIR}/include)

if(${PLUSHIE_RVEMU_BUILD_TESTS})
	add_subdirectory(tests)
endif()