// =======================================================================
// Copyright (c) 2026 PhiARC
// Licensed under the Apache 2.0.
// https://github.com/phi-amateur-radio-community/CtrlC
// =======================================================================
// Path /src/Posix.cpp
// For Unix.


#include <ctrlc/CtrlC.hpp>

#include <csignal>
#include <stdexcept>

#include <pthread.h>

namespace CtrlC
{
    namespace
    {
        sigset_t interrupt_set;
        bool initialized = false;
    }

    void init()
    {
        if (initialized)
        {
            throw std::logic_error("SignalGuard has already been initialized");
        }

        sigemptyset(&interrupt_set);
        sigaddset(&interrupt_set, SIGINT);

        const int result = pthread_sigmask(
            SIG_BLOCK,
            &interrupt_set,
            nullptr
        );

        if (result != 0)
        {
            throw std::runtime_error("Failed to block SIGINT");
        }

        initialized = true;
    }

    void wait()
    {
        if (!initialized)
        {
            throw std::logic_error("SignalGuard has not been initialized");
        }

        int signal = 0;

        if (const int result = sigwait(&interrupt_set, &signal); result != 0)
        {
            throw std::runtime_error("Failed to wait for SIGINT");
        }
    }
}
