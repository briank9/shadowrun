// STATUS: 39.3% 39.3% original caches imm 1 in ebx for refCount and init arg
extern char g_vt_fe95d4[];
struct Sub1 {
    int m0, m4, m8;
    void init(void* p);
};
struct Sub2 {
    void init(int flag);
};
struct hkGenericConstraintData {
    void* vt;
    short s4;
    short m_refCount;
    int m8;
    Sub1 m_sub1;
    Sub2 m_sub2;
};
// FUNCTION: 00abc830
void __cdecl hkGenericConstraintData_init(hkGenericConstraintData* p) {
    if (p) {
        p->m_refCount = 1;
        p->vt = g_vt_fe95d4;
        p->m_sub1.init((void*)p->m_sub1.m8);
        p->m_sub2.init(1);
        p->m_sub1.init(p);
    }
}
