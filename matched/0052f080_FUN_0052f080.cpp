// STATUS: MATCH
// FUNCTION: 0052f080 ??_ESlot@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Memory] Destroys an array of small records and frees its memory.
// NAME: HandleArray_Delete_0052f080

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Slot {
    int m_00;
    ~Slot() {}
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};

void __cdecl trigger(Slot* p)
{
    delete[] p;
}
