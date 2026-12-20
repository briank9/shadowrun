// STATUS: 8.5% (reconstructed from disassembly; regalloc/branch layout differs)
// FUNCTION: 0x00abf720
// FLAGS: /O2 /Gy /EHs-c- /MT
struct hkXform {
    char pad0[0x10];
    float m0[3]; float p0;
    float m1[3]; float p1;
};
struct hkWorldObj { char pad0[0x14]; void* ptr14; };
struct hkConstraintIn {
    char pad0[0x30];
    hkXform* xfA; hkXform* xfB;
    char pad38[0x10];
    hkWorldObj* obj48; char* rtBase;
};
struct InfoOut { char pad0[0xc]; short* pType; int u10; };
struct InnerConstraint {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void GetInfo(InfoOut* out);
};
struct hkRemoveCtx { void RemoveFromWorld(void* pOut, hkWorldObj* obj); };
void __cdecl hk_00be5e70(hkConstraintIn* in, void* out, int a, int b);
void __cdecl hk_00be6010(short* t, int u, hkConstraintIn* in, void* out);
void __cdecl hk_00bf06c0(short* t, hkConstraintIn* in, int flag, void* out);

struct hkBreakableConstraintData {
    char pad0[0x18];
    InnerConstraint* m_constraint;
    unsigned short m_rtOffset;
    char pad1e[6];
    char m_removeWhenBroken;
    void vf07(hkConstraintIn* in, void* out);
};
void hkBreakableConstraintData::vf07(hkConstraintIn* in, void* out) {
    char* rt = in->rtBase + m_rtOffset;
    if (*rt == 0) {
        hkXform* a = in->xfA;
        hkXform* b = in->xfB;
        float* f = (float*)(rt + 4);
        f[0] = a->m0[0]; f[1] = a->m0[1]; f[2] = a->m0[2];
        f[3] = b->m0[0]; f[4] = b->m0[1]; f[5] = b->m0[2];
        f[6] = a->m1[0]; f[7] = a->m1[1]; f[8] = a->m1[2];
        f[9] = b->m1[0]; f[10] = b->m1[1]; f[11] = b->m1[2];
        InfoOut info;
        m_constraint->GetInfo(&info);
        if (*info.pType == 0x16) {
            hk_00bf06c0(info.pType, in, 1, out);
        } else {
            hk_00be6010(info.pType, info.u10, in, out);
        }
    } else {
        hk_00be5e70(in, out, 0, 8);
        if (m_removeWhenBroken != 0) {
            hkWorldObj* o = in->obj48;
            hkRemoveCtx* p = (hkRemoveCtx*)((void**)o->ptr14)[2];
            p->RemoveFromWorld(&out, o);
        }
    }
}
