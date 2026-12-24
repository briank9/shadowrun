// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Creates a log source: a channel, found by name, and a level.
// NAME: LogSlot::LogSlot
#include <new>
extern "C" __declspec(dllimport) size_t strnlen(const char* s, size_t maxlen);
extern "C" __declspec(dllimport) int strncpy_s(char* d, size_t n, const char* s, size_t c);
extern "C" __declspec(dllimport) int _strlwr_s(char* s, size_t n);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_011e86e8;
int Str_HashName(const char* s);

struct NameKey {
    int hash;
    int value;
    NameKey(int v, const char* name);
};

// FUNCTION: 00473020
NameKey::NameKey(int v, const char* name)
{
    size_t n = strnlen(name, 0x7fffffff) + 1;
    char* buf = (char*)Mem_AllocWithTlsHeap(n, DAT_011e86e8);
    if (!buf) throw std::bad_alloc();
    strncpy_s(buf, n, name, n);
    _strlwr_s(buf, n);
    value = v;
    hash = Str_HashName(buf);
    Mem_FreeOrRelease(buf, DAT_011e86d8);
}
