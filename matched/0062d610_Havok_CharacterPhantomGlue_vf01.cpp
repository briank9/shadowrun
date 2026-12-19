// STATUS: 12.1% partial
// FUNCTION: 0062d610
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
#include <math.h>

extern unsigned int DAT_01279fc4;
extern unsigned int DAT_01279fc0;
extern unsigned int DAT_012790c4;

extern "C" {
    int __fastcall Table_FindIndexBinary(unsigned int* table, unsigned int key);
    void* __cdecl Physics_CreatePhantomShape(int a, void* b, int c);
    void* __cdecl hk_0062d0b0(void* shape, void* b, int c, void* d);
    void* __cdecl Serial_CreateObjectFromClass(void* a, int b, int c, unsigned int d);
    void __cdecl hk_0061b220(void* obj, void* self);
    void __cdecl hk_00621900(void* obj, int a, int b);
    void __cdecl hk_00b59040(void* p, void* info);
    void __cdecl hk_00b59f20(void* p, void* a);
}

struct D610_Stream {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18(void* buf, int size);
};

struct D610_Ref {
    void __thiscall addRef();
    void __thiscall addListener(int a, void* b, int c);
};

struct D610_Base {
    void __thiscall vf01(D610_Stream* s, int idx, int ctx);
};

struct D610_Cinfo {
    float pad[10];
    float f28;
    float f2c;
    float pad2[3];
    float f3c;
    float pad3[4];
    float f50;
    int i54;
    float f58;
    float f5c;
    float f60;
    float f64;
    float f68;
    int i6c;
    unsigned char b70;
};

struct CharacterPhantomGlue : D610_Base {
    char pad00[0x18];
    D610_Ref* m_phantom;
    char pad1c[0x02];
    unsigned char m_1e;
    char pad1f[0x29];
    void* m_ctrl;
    char pad4c[0x1c];
    void* m_68;
    char pad6c[0x18];
    int m_84;
    float m_invMass;
    void* m_8c;
    char pad90[0x0c];
    int m_9c;
    int m_a0;
    int m_a4;

    void __thiscall vf01(D610_Stream* s, unsigned int* table, int ctx);
};

void __thiscall CharacterPhantomGlue::vf01(D610_Stream* s, unsigned int* table, int ctx) {
    int idx = Table_FindIndexBinary(table, DAT_01279fc4);
    D610_Base::vf01(s, idx, ctx);
    if (*(int*)(ctx + 0xc) < 1) {
        m_phantom = (D610_Ref*)Physics_CreatePhantomShape(0, s, ctx);
        m_phantom->addRef();
        m_ctrl = hk_0062d0b0(m_phantom, s, ctx, &m_84);
        if ((*table & 0xfff00000) >= 0x200000) {
            char flag;
            s->vf18(&flag, 1);
            if (flag) {
                m_8c = Serial_CreateObjectFromClass(s, ctx, 4, DAT_01279fc0);
                hk_0061b220(m_8c, this);
                unsigned int t = DAT_012790c4;
                hk_00621900(m_8c, t, ctx);
            }
        }
        if ((*table & 0xfff00000) >= 0x300000) {
            s->vf18(&m_9c, 4);
            s->vf18(&m_a4, 4);
            s->vf18(&m_a0, 4);
        }
        m_phantom->addListener(3, this, 0);

        D610_Cinfo ci = {0};
        ci.f28 = 0.1f;
        ci.f50 = 0.05f;
        ci.pad[8] = 1.0f;
        ci.pad2[1] = 1.0f;
        ci.pad3[0] = 0.0f;
        ci.f58 = 10.0f;
        ci.f5c = 10.0f;
        ci.i54 = 4;
        ci.f60 = 3.402823e+38f;
        ci.f64 = 1.5707964f;
        ci.f68 = 1.0f;
        ci.i6c = 10;
        ci.b70 = 0;
        hk_00b59040(m_ctrl, &ci);
        if (fabsf(ci.f60) > 0.0001f) {
            m_invMass = 1.0f / ci.f60;
        }
        m_1e = 1;
        hk_00b59f20(m_ctrl, m_68);
    }
}
