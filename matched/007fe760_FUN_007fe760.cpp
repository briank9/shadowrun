// STATUS: MATCH (from twin 0052f080)
// DOES: [Memory] Destructor of a 24-byte entry, or of an array of them; frees the entry or array if asked.
// FUNCTION: 007fe760 ??_ESlot@@QAEPAXI@Z
// FLAGS: /O2 /Gy /EHsc /MD

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Slot {
    char npad0[20]; int m_00;
    ~Slot() {}
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};

void __cdecl trigger(Slot* p)
{
    delete[] p;
}
