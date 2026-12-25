// STATUS: MATCH
// DOES: [Core] Returns the time since a start point in milliseconds, measured with the exact clock of the computer.
#include <windows.h>
extern LARGE_INTEGER start;

// FUNCTION: 006325c0
__int64* Timer_QueryPerfCounter(__int64* result) {
    LARGE_INTEGER frequency = { 0 };
    LARGE_INTEGER counter;
    QueryPerformanceFrequency(&frequency);
    QueryPerformanceCounter(&counter);
    __int64 delta = counter.QuadPart - start.QuadPart;
    double seconds = delta * (1.0 / frequency.QuadPart);
    *result = static_cast<int>(seconds * 1000.0);
    return result;
}
