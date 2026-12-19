// FUNCTION: 0x006d64c0
// STATUS: PARTIAL (25.6%)
extern void* g_typeA;
extern void* g_typeB;
struct Obj {
    char pad[0xc];
    int m_c;
};
struct Table {
    int FindIndexBinary(void* key, void* type);
};
extern void* __cdecl ClassFactory_CreateObject(void* p2, Obj* p4, void* type);
struct BillboardRenderer {
    void vf01(void* p2, int idx, Obj* p4);
};
struct CardRenderer : public BillboardRenderer {
    char pad[0xa8];
    void* m_a8;
    void vf01(void* p2, Table p3, Obj* p4);
};
void CardRenderer::vf01(void* p2, Table p3, Obj* p4) {
    int idx = p3.FindIndexBinary(g_typeA, p4);
    BillboardRenderer::vf01(p2, idx, p4);
    if (p4->m_c < 1) {
        m_a8 = ClassFactory_CreateObject(p2, p4, g_typeB);
    }
}
