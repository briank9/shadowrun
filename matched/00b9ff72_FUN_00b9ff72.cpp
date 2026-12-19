// FLAGS: /O2 /Gy
void* __stdcall MyAlloc(unsigned int n);
struct ISource {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual long getSub(void** out);
};
struct Obj {
    virtual void vf00();
    virtual void release();
    void* m_4;
    int m_8;
    int m_c;
    int m_10;
    char pad[0xc];
    Obj* init();
};
struct Params {
    int m_0;
    ISource* m_src;
    int m_8;
    int m_c;
};

// FUNCTION: 00b9ff72
long __stdcall CreateObj(Params* p, Obj** out) {
    Obj* raw = (Obj*)MyAlloc(0x20);
    Obj* o = raw ? raw->init() : 0;
    if (!o) return 0x8007000eL;
    long hr = p->m_src->getSub(&o->m_4);
    if (hr < 0) {
        o->release();
        return hr;
    }
    o->m_c = p->m_c;
    o->m_10 = p->m_c;
    o->m_8 = p->m_8;
    *out = o;
    return 0;
}
