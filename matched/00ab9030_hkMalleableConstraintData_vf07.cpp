// STATUS: 13.3%
// FLAGS: /O2 /Gy
// BATCH: fresh_0387
// FUNCTION: 00ab9030
struct Out_00ab9030 {
    short* m_ptr;
    void* m_04;
    int m_08[4];
};
struct Child_00ab9030 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9();
    virtual void getInfo(Out_00ab9030& out);
};
struct __declspec(align(16)) Data_00ab9030 {
    int d[8];
    float f20;
    int rest[15];
};
void __cdecl evalA_00bf06c0(short* s, void* p, int flag, void* arg);
void __cdecl evalB_00be6010(short* s, void* a, void* p, void* arg);
struct hkMalleable_00ab9030 {
    unsigned char pad0[0xc];
    Child_00ab9030* m_child;
    unsigned char pad10[0xc];
    float m_strength;
    void vf07(const Data_00ab9030& in, void* arg);
};
void hkMalleable_00ab9030::vf07(const Data_00ab9030& in, void* arg) {
    Data_00ab9030 local = in;
    local.f20 = m_strength * local.f20;
    Out_00ab9030 out;
    m_child->getInfo(out);
    if (*out.m_ptr == 0x16) {
        evalA_00bf06c0(out.m_ptr, &local, 1, arg);
    } else {
        evalB_00be6010(out.m_ptr, out.m_04, &local, arg);
    }
}
