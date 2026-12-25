// STATUS: MATCH
// DOES: [Files] Frees the data and the counted file name of a loaded file.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
struct Obj {
    char pad0[0x10]; char* s;
    char pad1[0x28 - 0x14]; void* buf;
    long* Rc() const { return (long*)(s - 4); }
    void Release();
};
// FUNCTION: 006a93a0
void Obj::Release()
{
    if (buf != 0) Mem_FreeOrRelease(buf, g_heap);
    if (s != 0) {
        if (InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap);
    }
}

