// STATUS: MATCH
// DOES: [Containers] Destroys a linked list that is protected by a critical section: deletes the critical section, removes all entries and frees the start entry.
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

// FUNCTION: 00723ca0
void Class::DtorWithCSScalarDelete() {
    DeleteCriticalSection(cs);
    PopHeadAndFree();
    Mem_FreeOrRelease(ptr4, g_memFreeTag);
    ptr4 = 0;
}
