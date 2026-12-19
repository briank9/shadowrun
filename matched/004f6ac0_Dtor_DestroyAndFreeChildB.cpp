// STATUS: MATCH
extern void* g_heap_4f6ac0;
void __stdcall Mem_FreeOrRelease_4f6ac0(void* p, void* heap);
struct Obj_4f6ac0 {
    int pad0;
    void* m_04;
    void clear();
    void* dtor(unsigned char flags);
};

// FUNCTION: 004f6ac0
void* Obj_4f6ac0::dtor(unsigned char flags)
{
    clear();
    Mem_FreeOrRelease_4f6ac0(m_04, g_heap_4f6ac0);
    m_04 = 0;
    if (flags & 1)
        Mem_FreeOrRelease_4f6ac0(this, g_heap_4f6ac0);
    return this;
}
