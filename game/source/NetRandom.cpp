// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NetRandom.cpp - the random numbers of the network library; Windows makes them.
// Range in the exe: 0x0065e900-0x0065e956. The class name comes from the names of the memory.
// Here cl puts the destructor into this function, because it knows it already.
// CHECKED ELSEWHERE: 00631870
#include "Bitstream.h"
#include "NetMemory.h"
#include "NetServices.h"

extern "C"
{
__declspec(dllimport) int __stdcall CryptAcquireContextA(void** provider, const char* container, const char* name, unsigned long type,
                                                         unsigned long flags);
__declspec(dllimport) int __stdcall CryptReleaseContext(void* provider, unsigned long flags);
__declspec(dllimport) int __stdcall CryptGenRandom(void* provider, unsigned long size, void* data);
}

namespace Netlib
{
// Opens the random number source of Windows and remembers it as the one of the network library (0x153df08).
// FUNCTION: 0065e900 ??0Random@Netlib@@QAE@XZ
Random::Random()
{
    // Type 1 is the usual provider; the flag says that no keys are needed.
    CryptAcquireContextA(&m_provider, 0, 0, 1, 0xf0000000);
    s_instance = this;
}

// Closes the random number source of Windows and clears the global pointer 0x153df08 to it.
// FUNCTION: 0065e920 ??1Random@Netlib@@QAE@XZ
Random::~Random()
{
    CryptReleaseContext(m_provider, 0);
    s_instance = 0;
}

// Fills memory with random bytes from the random number source of Windows.
// FUNCTION: 0065e940 ?GetBytes@Random@Netlib@@QAEXHPAX@Z
void Random::GetBytes(int size, void* data)
{
    CryptGenRandom(m_provider, size, data);
}
}
