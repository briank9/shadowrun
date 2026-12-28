// STATUS: MATCH
// FUNCTION: 004694e0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Turns the name of a program variable into a readable text: drops "m_" at the start, begins with a capital letter and puts a space in front of every further capital letter or digit.
// NAME: SharedString_MakeReadableName
#include <exception>
extern "C" __declspec(dllimport) int __cdecl strncmp(const char* a, const char* b, unsigned int n);
extern void* g_heapAlloc; // 0x0118f424
extern void* g_heapFree;  // 0x011e86d8
void* __stdcall Mem_Alloc(int bytes, void* heap);        // 0x004665d0
void __stdcall Mem_Free(void* p, void* heap) throw();    // 0x00466680

struct Str {
    char* s;
    void Assign(const char* p); // 0x00467930
    Str& FormatCamelCase();
};

Str& Str::FormatCamelCase()
{
    if (*(int*)(s - 4) > 1) {
        Assign(s);
    }
    char* p = s;
    int offset = 0;
    if (strncmp("m_", p, 2) == 0) {
        p += 2;
        offset = 2;
    }
    if (*p >= 'a' && *p <= 'z') {
        *p -= 0x20;
    }
    int uppers = 0;
    int len = 2;
    p++;
    while (*p != 0) {
        if ((*p >= 'A' && *p <= 'Z') || (*p >= '0' && *p <= '9')) {
            uppers++;
        }
        p++;
        len++;
    }
    if (uppers != 0) {
        char* buf = (char*)Mem_Alloc(len + uppers, g_heapAlloc);
        if (!buf) {
            throw std::bad_alloc();
        }
        char* src = s + offset;
        char* dst = buf;
        *dst++ = *src++;
        for (; *src != 0; src++, dst++) {
            if ((*src >= 'A' && *src <= 'Z') || (*src >= '0' && *src <= '9')) {
                *dst = ' ';
                dst++;
                *dst = *src;
            } else {
                *dst = *src;
            }
        }
        *dst = 0;
        Assign(buf);
        Mem_Free(buf, g_heapFree);
    }
    return *this;
}
