// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phi-amateur-radio-community/ldpc-matrix-generator
// =======================================================================
// Path /test/Main.cpp
// Test CtrlC.


#include <iostream>
#include <thread>

#include <ctrlc//CtrlC.hpp>

int main(const int argc, char* argv[])
{
    CtrlC::init();
    std::cout << "Waiting" << std::endl;
    CtrlC::wait();
    std::cout << "Wait 1s" << std::endl;
    std::this_thread::sleep_for(std::chrono::milliseconds(1000));
    std::cout << "Done" << std::endl;
    return 0;
}
