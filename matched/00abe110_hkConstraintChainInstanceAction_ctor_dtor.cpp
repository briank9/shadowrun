// STATUS: 95.1% exact 122B, xor edi,edi scheduled before vt_chain store
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls;
extern "C" void* vt_chain[];
extern "C" void* vt_action[];
struct Pool {
    void* __thiscall alloc(int size, int id);
};
struct RefObj {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCount;
};
struct Action {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
    void* m_18;
};
struct hkConstraintInstance {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_refCount;
    int m_8;
    RefObj* m_c;
    int m_10;
    int m_14;
    int m_18;
    char pad1c[0x10];
    hkConstraintInstance(int flag);
};
struct hkConstraintChainInstance : public hkConstraintInstance {
    int m_2c;
    int m_30;
    unsigned int m_34;
    Action* m_38;
    hkConstraintChainInstance(RefObj* o);
};
// FUNCTION: 00abe110
hkConstraintChainInstance::hkConstraintChainInstance(RefObj* o) : hkConstraintInstance(1) {
    vt = vt_chain;
    m_2c = 0;
    m_30 = 0;
    m_34 = 0x80000000u;
    m_c = o;
    if (o->m_memSizeAndFlags != 0) {
        o->m_refCount++;
    }
    m_14 = 0;
    m_18 = 0;
    Pool* pool = (Pool*)TlsGetValue(g_tls);
    Action* a = (Action*)pool->alloc(0x1c, 0x27);
    a->m_8 = 0;
    a->m_c = 0;
    a->m_10 = 0;
    a->m_14 = 0;
    a->m_18 = this;
    a->m_memSizeAndFlags = 0x1c;
    a->m_refCount = 1;
    a->vt = vt_action;
    m_38 = a;
}
