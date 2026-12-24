// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Debug] Finds a log channel by its name.
// NAME: LogChannel_Find
#include <new>
extern "C" __declspec(dllimport) size_t strnlen(const char* s, size_t maxlen);
extern "C" __declspec(dllimport) int strcpy_s(char* d, size_t n, const char* s);
extern "C" __declspec(dllimport) int _strlwr_s(char* s, size_t n);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_011e86e8;

struct NameTable {
    int Find(const char* s, int flags);
};
extern NameTable* g_nameTable;

// FUNCTION: 00472eb0
int Str_HashName(const char* name)
{
    while (*name == ':' && *name != 0)
        ++name;
    size_t n = strnlen(name, 0x7fffffff) + 1;
    char* buf = (char*)Mem_AllocWithTlsHeap(n, DAT_011e86e8);
    if (!buf) throw std::bad_alloc();
    strcpy_s(buf, n, name);
    _strlwr_s(buf, n);
    int r = g_nameTable->Find(buf, 0);
    Mem_FreeOrRelease(buf, DAT_011e86d8);
    return r;
}
