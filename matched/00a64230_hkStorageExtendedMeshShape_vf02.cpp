// STATUS: 59.6% same 136B, je vs jne branch polarity on m_type == 5
// FLAGS: /O2 /Gy /EHsc /GS-
extern "C" float g_eps;
extern "C" char* __cdecl seg_tri_test(char* out, void* a, void* b, void* c, float eps);
struct Prim {
    char pad0[0xc];
    int m_type;
    char pad10[0x10];
    char m_20[0x10];
    char m_30[0x10];
    char m_40[0x10];
};
struct Shape {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int getNext(int key);
    virtual void v4();
    virtual Prim* getPrim(int key, void* buf);
    char pad4[0x24];
    int m_28;
    int m_2c;
    int m_30;
    int m_34;
    int __thiscall vf02();
};
// FUNCTION: 00a64230
int __thiscall Shape::vf02() {
    if (m_34 + m_28 == 0) {
        return -1;
    }
    int key = m_28 != 0 ? 0 : 0x80000000;
    __declspec(align(16)) char buf[0x200];
    Prim* p = getPrim(key, buf);
    if (p->m_type != 5) {
        return key;
    }
    char res;
    if (*seg_tri_test(&res, p->m_20, p->m_30, p->m_40, g_eps)) {
        return getNext(key);
    }
    return key;
}
