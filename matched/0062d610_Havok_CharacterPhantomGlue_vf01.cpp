// STATUS: 14.5%
// FUNCTION: 0062d610
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
#include <math.h>

extern unsigned int DAT_01279fc4;
extern unsigned int DAT_01279fc0;
extern unsigned int DAT_012790c4;

extern "C" {
    void* __cdecl Physics_CreatePhantomShape(int a, void* b, int c);
    void* __cdecl hk_0062d0b0(void* shape, void* b, int c, void* d);
    void* __cdecl Serial_CreateObjectFromClass(void* a, int b, int c, unsigned int d);
}

struct D610_Tag {
    char pad[8];
    int __thiscall findIndex(unsigned int* table, unsigned int key);
};

struct D610_Obj8c {
    void __thiscall setOwner(void* self);
    void __thiscall initTag(unsigned int tag, int ctx);
    void __thiscall loadTag(unsigned int tag, int ctx);
};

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

struct D610_Ctrl {
    void __thiscall setCinfo(void* info);
    void __thiscall setOwner68(void* a);
};

struct __declspec(align(16)) D610_Cinfo {
    float pad[8];
    float f20;
    float f24;
    float f28;
    float f2c;
    float pad2[2];
    float f38;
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
    D610_Ctrl* m_ctrl;
    char pad4c[0x1c];
    void* m_68;
    char pad6c[0x18];
    int m_84;
    float m_invMass;
    D610_Obj8c* m_8c;
    char pad90[0x0c];
    int m_9c;
    int m_a0;
    int m_a4;

    void __thiscall vf01(D610_Stream* s, unsigned int* table, int ctx);
};

void __thiscall CharacterPhantomGlue::vf01(D610_Stream* s, unsigned int* table, int ctx) {
    D610_Tag tagHelper;
    int idx = tagHelper.findIndex(table, DAT_01279fc4);
    D610_Base::vf01(s, idx, ctx);
    if (*(int*)(ctx + 0xc) < 1) {
        m_phantom = (D610_Ref*)Physics_CreatePhantomShape(0, s, ctx);
        m_phantom->addRef();
        m_ctrl = (D610_Ctrl*)hk_0062d0b0(m_phantom, s, ctx, &m_84);
        if ((*table & 0xfff00000) >= 0x200000) {
            char flag;
            s->vf18(&flag, 1);
            if (flag) {
                m_8c = (D610_Obj8c*)Serial_CreateObjectFromClass(s, ctx, 4, DAT_01279fc0);
                m_8c->setOwner(this);
                unsigned int t = DAT_012790c4;
                m_8c->initTag(t, ctx);
                m_8c->loadTag(t, ctx);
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
        ci.f20 = 1.0f;
        ci.f38 = 1.0f;
        ci.f58 = 10.0f;
        ci.f5c = 10.0f;
        ci.i54 = 4;
        ci.f60 = 3.402823e+38f;
        ci.f64 = 1.5707964f;
        ci.f68 = 1.0f;
        ci.i6c = 10;
        ci.b70 = 0;
        m_ctrl->setCinfo(&ci);
        if ((float)fabs((double)ci.f60) > 0.0001f) {
            m_invMass = (float)(1.0 / (double)ci.f60);
        }
        m_1e = 1;
        m_ctrl->setOwner68(m_68);
    }
}
