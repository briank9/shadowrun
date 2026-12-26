// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009bbd50
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the settings of the two sound effects of a playing instance; returns the result of the last one.
// NAME: Wwise::PBI_ReleaseEffects

struct Allocator;
extern Allocator g_alloc;

struct ChildObj {
    virtual void Vf00();
    virtual void Vf04();
    virtual void Vf08();
    virtual int Destroy(Allocator* pAlloc);
};

extern void __cdecl RemoveEntryByKey(ChildObj* p);

struct ParentObj {
    char pad00[0xb4];
    int m_id_b4;
    ChildObj* m_pChild_b8;
    char padbc[0x8];
    int m_id_c4;
    ChildObj* m_pChild_c8;

    int Class_ReleaseChildren();
};

int ParentObj::Class_ReleaseChildren() {
    int res = 1;
    ChildObj* p = m_pChild_b8;
    if (p) {
        RemoveEntryByKey(p);
        res = p->Destroy(&g_alloc);
        m_id_b4 = -1;
        m_pChild_b8 = 0;
    }
    p = m_pChild_c8;
    if (p) {
        RemoveEntryByKey(p);
        res = p->Destroy(&g_alloc);
        m_id_c4 = -1;
        m_pChild_c8 = 0;
    }
    return res;
}
