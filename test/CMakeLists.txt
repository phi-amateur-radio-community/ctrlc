add_executable(Tester Main.cpp)
target_compile_features(Tester PRIVATE cxx_std_23)

target_include_directories(Tester
    PUBLIC
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
)

target_link_libraries(Tester
    PRIVATE
        PhiARC::CtrlC
)
