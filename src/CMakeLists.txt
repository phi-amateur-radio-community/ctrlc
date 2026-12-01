
add_library(CtrlC STATIC)

add_library(PhiARC::CtrlC ALIAS CtrlC)

target_compile_features(CtrlC PUBLIC cxx_std_23)

if (WIN32)
    target_sources(CtrlC PRIVATE Windows.cpp)
elseif (UNIX)
    target_sources(CtrlC PRIVATE Posix.cpp)
else ()
    message(FATAL_ERROR "Unsupported platform")
endif ()

target_include_directories(CtrlC
    PUBLIC
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)
