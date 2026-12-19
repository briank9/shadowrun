// FUNCTION: 0x00616310

extern "C" void* g_126deec; // 0x126deec
extern "C" void __cdecl Struct_CopyWithZeroTail(void* dst, void* src); // 0x609fd0

struct Vec4 {
    float x, y, z, w;
};

struct Motion {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44(const Vec4* v); // 0x44
    virtual void vf48();
    virtual void vf4c(const Vec4* v); // 0x4c
};

struct Body {
    int pad0[0x4c / 4];
    int* m_4c;
    int m_50;
    int pad54[(0xa0 - 0x54) / 4];
    Motion m_a0;

    void __thiscall RegisterIfIdle(); // 0xac27d0
};

struct RigidBodyGlue {
    int pad[0x18 / 4];
    Body* m_18;

    void vf1C(void* p, int a2, int a3) {
        Body* b = m_18;
        if (b->m_50 <= 0) return;
        int* ptr = b->m_4c;
        int i = 0;
        while (*ptr != 0) {
            i++;
            ptr += 4;
            if (i >= b->m_50) return;
        }
        __declspec(align(16)) Vec4 v;
        Struct_CopyWithZeroTail(&v, p);
        float dt = (float)*(double*)((char*)g_126deec + 0x40);
        float s = (float)(dt * 30.0);
        v.x = v.x * s;
        v.y = s * v.y;
        v.z = v.z * s;
        v.w = v.w * s;
        b->RegisterIfIdle();
        b->m_a0.vf4c(&v);
        b->RegisterIfIdle();
    }
};

void anchor(RigidBodyGlue* r, void* p, int a2, int a3) { r->vf1C(p, a2, a3); }
