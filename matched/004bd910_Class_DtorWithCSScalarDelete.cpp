// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" void __stdcall Mem_FreeOrRelease(void* p, int tag);
extern int g_memFreeTag;

struct Class {
    char pad_0[4];
    void* ptr4;
    char pad_8[4];
    char cs[0x18];

    void PopHeadAndFree();
    void DtorWithCSScalarDelete();
};

// FUNCTION: 004bd910
void Class::DtorWithCSScalarDelete() {
    DeleteCriticalSection(cs);
    PopHeadAndFree();
    Mem_FreeOrRelease(ptr4, g_memFreeTag);
    ptr4 = 0;
}
