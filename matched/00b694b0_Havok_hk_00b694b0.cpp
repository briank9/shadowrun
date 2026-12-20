// STATUS: 22.0% (written from disassembly, Havok loop over m_1c->count)
// FUNCTION: 0x00b694b0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

struct ElemA;
struct hkVec4 {
    float x, y, z, w;
    void Fn_b3c0c0(int a1, const hkVec4* v);
    void Fn_b3bfa0(int a1, const ElemA* e);
};
struct ElemA {
    char pad0[0x10];
    hkVec4 v10; // +0x10
    float f20;  // +0x20
    char pad24[0x0c]; // sizeof == 0x30
};
struct ElemB {
    char pad0[0x30];
    hkVec4 v30; // +0x30
    hkVec4 v40; // +0x40
    char pad50[0x10];
    hkVec4 v60; // +0x60
    char pad70[0x50]; // sizeof == 0xc0
};
struct Sub1C {
    char pad0[0x20];
    signed char count; // +0x20
    char pad21[0x67];
    char* arr88;       // +0x88 (stride 0x28)
};
struct Sub34 {
    char pad0[0x08];
    ElemA* elems; // +0x08
};
struct Obj_00b694b0 {
    char pad0[0x1c];
    Sub1C* m_1c; // +0x1c
    char pad20[0x14];
    Sub34* m_34; // +0x34
    char pad38[0x10];
    ElemB* m_48; // +0x48

    void hk_00b694b0(int a1);
};

void Obj_00b694b0::hk_00b694b0(int a1) {
    for (int i = 0; i < (int)m_1c->count; ++i) {
        ElemB* eb = &m_48[i];
        hkVec4* dst60 = &eb->v60;
        dst60->Fn_b3c0c0(a1, &m_34->elems[i].v10);
        hkVec4* dst30 = &eb->v30;
        dst30->Fn_b3bfa0(a1, &m_34->elems[i]);
        float s = m_34->elems[i].f20 + *(float*)(m_1c->arr88 + i * 0x28);
        eb->v40.x = dst60->x * s + dst30->x;
        eb->v40.y = dst60->y * s + dst30->y;
        eb->v40.z = dst60->z * s + dst30->z;
        eb->v40.w = dst60->w * s + dst30->w;
    }
}
