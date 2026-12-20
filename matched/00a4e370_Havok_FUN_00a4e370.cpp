// STATUS: 21.7% (from twin 00a4e320)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
extern unsigned long g_heapSlot;
extern "C" unsigned __cdecl strlen(const char*);
extern "C" char* __cdecl strcpy(char*, const char*);
struct Heap {
    void* Allocate(unsigned size, int type);
};

// FUNCTION: 00a4e370
char* Str_DuplicateToTls(const char* str) {
    unsigned length = strlen(str);
    Heap* heap = static_cast<Heap*>(TlsGetValue(g_heapSlot));
    char* ret = static_cast<char*>(heap->Allocate(length + 1, 20));
    strcpy(ret, str);
    return ret;
}
