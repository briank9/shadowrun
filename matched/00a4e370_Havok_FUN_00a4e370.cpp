// STATUS: MATCH
// FLAGS: /O2 /Gy /MD
// DOES: [Text] Makes a copy of at most a number of characters of a text in new memory.
// NAME: hkString_strNdup_00a4e370
// FUNCTION: 00a4e370
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
extern unsigned long g_heapSlot;
#include <string.h>
#pragma intrinsic(strlen)
struct Heap {
    void* Allocate(unsigned size, int type);
};

char* Str_DuplicateN(const char* str, int maxLen) { int n = strlen(str); if (n > maxLen) n = maxLen; Heap* h = (Heap*)TlsGetValue(g_heapSlot); char* ret = (char*)h->Allocate(n + 1, 20); if (n != 0) strncpy(ret, str, n); ret[n] = 0; return ret; }
