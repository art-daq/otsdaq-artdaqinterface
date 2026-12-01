# ======================================================================
#  otsdaq-artdaqinterface main build file
#
#  cd .../path/to/build/directory
#  source .../path/to/otsdaq-artdaqinterface/ups/setup_for_development
#  buildtool
# ======================================================================


# use cmake 3.17 or later
cmake_minimum_required (VERSION 3.19 FATAL_ERROR)

find_package(cetmodules 3.16.00 REQUIRED)

project(otsdaq-artdaqinterface VERSION 1.00.00)

include(CetCMakeEnv)
include(SetCompilerFlags)
include(InstallHeaders)
include(InstallSource)
include(InstallFhicl)
cet_cmake_env()
SET(CMAKE_INSTALL_RPATH_USE_LINK_PATH TRUE)

cet_set_compiler_flags(
 DIAGS
 VIGILANT
 WERROR
 NO_UNDEFINED
 EXTRA_FLAGS -pedantic -D_LIBCPP_ENABLE_CXX17_REMOVED_FEATURES=1
 )

# Debug streamer.
string(TOUPPER ${CMAKE_BUILD_TYPE} BTYPE_UC)
if(BTYPE_UC STREQUAL DEBUG)
  add_definitions(-DDEBUGME)
	if(DEFINED ENV{USE_ASAN})
		if($ENV{USE_ASAN} GREATER 0)
			message("!!! Address Sanitizer Activated!!!")
			add_compile_options(-fsanitize=address -Wno-unused-command-line-argument)
			add_link_options(-lasan)
		endif()
	endif()
	if(DEFINED ENV{USE_TSAN})
		if($ENV{USE_TSAN} GREATER 0)
			message("!!! Thread Sanitizer Activated!!!")
			add_compile_options(-fsanitize=thread -Wno-unused-command-line-argument)
			add_link_options(-ltsan)
		endif()
	endif()
	if(DEFINED ENV{USE_UBSAN})
		if($ENV{USE_UBSAN} GREATER 0)
			message("!!! Undefined Behavior Sanitizer Activated!!!")
			add_compile_options(-fsanitize=undefined -Wno-unused-command-line-argument)
			add_link_options(-lubsan)
		endif()
	endif()
	if(DEFINED ENV{USE_GCOV})
		add_compile_options(-fprofile-arcs -ftest-coverage --coverage)
		add_link_options(--coverage)
	endif()
endif()

#cet_report_compiler_flags()

if(DEFINED ENV{OTS_LITE})
	message(FATAL_ERROR "otsdaq-artdaqinterface needs artdaq and xdaq, so it is not part of an OTS_LITE build. Remove it from the build area.")
endif()

find_package(otsdaq 3.12.00 REQUIRED EXPORT)
find_package(artdaq-core 3.09.00 REQUIRED EXPORT)
find_package(artdaq 3.12.00 REQUIRED EXPORT)
find_package(XDAQ 16 REQUIRED EXPORT)
find_package(Python 3.6 COMPONENTS Development.Embed REQUIRED) # ARTDAQ Supervisor embeds the artdaq-daqinterface python
find_package(Boost QUIET COMPONENTS filesystem thread REQUIRED EXPORT)

# For version.h
message("otsdaq-artdaqinterface PROJECT_VERSION ${PROJECT_VERSION}")
string(REGEX MATCHALL "[0-9][0-9]?" OTSDAQ_VERSION_LIST "${PROJECT_VERSION}")
list(GET OTSDAQ_VERSION_LIST 0 OTSDAQ_MAJOR_VERSION)
list(GET OTSDAQ_VERSION_LIST 1 OTSDAQ_MINOR_VERSION)
list(GET OTSDAQ_VERSION_LIST 2 OTSDAQ_PATCH_VERSION)
add_definitions(-DOTSDAQ_MAJOR_VERSION=${OTSDAQ_MAJOR_VERSION})
add_definitions(-DOTSDAQ_MINOR_VERSION=${OTSDAQ_MINOR_VERSION})
add_definitions(-DOTSDAQ_PATCH_VERSION=${OTSDAQ_PATCH_VERSION})

include(BuildPlugins)

# artdaq fragment overlays, generators and art modules for ots
add_subdirectory(artdaq-ots)

# ARTDAQ supervisors, data manager, table plugins and data processor plugins
add_subdirectory(otsdaq-artdaqinterface)

# tools
add_subdirectory(tools)

# data-core (ARTDAQ table definitions and the DAQInterface setup script)
FILE(COPY data-core DESTINATION .)
INSTALL(DIRECTORY data-core DESTINATION .)

cet_cmake_config()
