// STATUS: MATCH
// DOES: [Debug] Writes a line of text with values into the console window of the server.
#include <stdarg.h>
extern "C" __declspec(dllimport) int __cdecl _vsnwprintf_s(wchar_t* buffer, size_t sizeOfBuffer, size_t count, const wchar_t* format, va_list argptr);
extern "C" __declspec(dllimport) int __stdcall WriteConsoleW(void* h, const void* buf, unsigned long n, unsigned long* written, void* reserved);

struct Console {
    int pad_0[0x44 / 4];
    void* hOut;   // +0x44
};

// FUNCTION: 006eecb0
void Console_WriteLineW(Console* c, const wchar_t* fmt, ...) {
    unsigned long written;
    wchar_t buf[256];
    va_list va;
    va_start(va, fmt);
    int n = _vsnwprintf_s(buf, 0x100, 0xfc, fmt, va);
    written = 0;
    n &= (n < 0) - 1;
    buf[n++] = L'\n';
    buf[n++] = 0;
    WriteConsoleW(c->hOut, buf, n, &written, 0);
}
