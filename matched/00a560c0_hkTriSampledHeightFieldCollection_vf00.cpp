// FUNCTION: 0x00a560c0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Destroys the triangle view of a height map, releases the height map and returns its memory if asked to.
// NAME: hkTriSampledHeightFieldCollection_DeletingDestructor
extern void* g_vtbl0;
extern void* g_vtbl1;
extern void* g_shapeContainerVtbl;
extern void* g_baseObjectVtbl;
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct Pool {
    void FreeBlock(void* p, int size, int tag);
};

struct RefObj {
    virtual void* vf00(unsigned int flags);
    unsigned short m_size;
    short m_ref;
};

struct hkTriSampledHeightFieldCollection {
    void* m_vtbl0;
    unsigned short m_memSizeAndFlags;
    short m_ref;
    int pad8;
    int padc;
    void* m_vtbl1;
    int pad14;
    RefObj* m_child;

    void* vf00(unsigned int flags);
};

void* hkTriSampledHeightFieldCollection::vf00(unsigned int flags) {
    RefObj* c = m_child;
    m_vtbl0 = &g_vtbl0;
    m_vtbl1 = &g_vtbl1;
    if (c->m_size != 0) {
        c->m_ref--;
        if (c->m_ref == 0) {
            c->vf00(1);
        }
    }
    m_vtbl1 = &g_shapeContainerVtbl;
    m_vtbl0 = &g_baseObjectVtbl;
    if (flags & 1) {
        Pool* p = (Pool*)TlsGetValue(g_tls);
        p->FreeBlock(this, m_memSizeAndFlags, 0x25);
    }
    return this;
}
