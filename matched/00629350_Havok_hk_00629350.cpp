// STATUS: 15.4% 169/157B, bool param passing and store ordering differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct SubA {
    char pad0[0x14];
    float m_14;
    void __thiscall fn_d40(const bool& b);
    void __thiscall fn_d20(float f);
    void __thiscall fn_d00(float f);
};
struct SubB {
    char pad0[0x10];
    float m_10;
    void __thiscall fn_a40(float f);
    void __thiscall fn_a20(float f);
};
struct SubC {
    char pad0[0x8];
    float m_8;
};
struct SubD {
    char pad0[0x8];
    float m_8;
    float m_c;
    float m_10;
};
struct Obj {
    char pad0[0x50];
    SubA* m_50;
    SubB* m_54;
    SubC* m_58;
    SubD* m_5c;
    void __thiscall hk_00629350(float p1, float p2, float p3, float p4);
};
// FUNCTION: 00629350
void __thiscall Obj::hk_00629350(float p1, float p2, float p3, float p4) {
    bool b = false;
    m_50->fn_d40(b);
    m_50->fn_d20(p1);
    m_50->fn_d00(p3);
    m_50->m_14 = p2;
    m_54->fn_a40(p1);
    m_54->fn_a20(p3);
    m_54->m_10 = p2;
    m_5c->m_8 = p1;
    m_5c->m_c = p3;
    m_58->m_8 = p4;
    m_5c->m_10 = p4;
}
