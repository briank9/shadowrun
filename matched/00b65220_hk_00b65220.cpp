// STATUS: 26.5% no security cookie (/GS-); scheduling diff
// FUNCTION: 00b65220
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct __declspec(align(16)) B652_Vec4 {
    float x, y, z, w;
};

struct hkErrStream {
    char pad[0x10];
    hkErrStream(char* buf, int size);
    ~hkErrStream();
    void write(const char* str);
};

struct hkError {
    virtual void vf00();
    virtual void vf04();
    virtual void report(int level, unsigned int id, const char* msg, const char* file, int line);
};

extern hkError* DAT_0195b8f4;

struct B652_Motion {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(void* p);
    virtual void vf40(void* p);
};

struct B652_Body {
    char pad00[0xa0];
    B652_Motion m_motion;
    char padA4[0x0c];
    char m_xform[0x30];
    B652_Vec4 m_pos;
    char padF0[0x90];
    char m_180[0x10];
    char m_190[0x10];

    void __thiscall setPosition(const B652_Vec4* pos);
    void __thiscall activate();
};

struct B652_Constraint {
    char pad00[0x14];
    B652_Body* m_entityA;
    B652_Body* m_entityB;
};

extern "C" int __cdecl Havok_PrepareRagdollConstraint(B652_Constraint* c, B652_Vec4* outA, B652_Vec4* outB);

struct B652_Xform {
    void __thiscall transformPoint(const void* xf, const B652_Vec4* in);
};

unsigned char* __cdecl hk_00b65220(unsigned char* out, B652_Constraint* c, float maxDist, float factor) {
    B652_Vec4 pA, pB;
    if (Havok_PrepareRagdollConstraint(c, &pA, &pB) == 0) {
        if (pA.y * pA.y + pA.x * pA.x + pA.z * pA.z > 1e-6f) {
            char buf[0x200];
            hkErrStream err(buf, 0x200);
            err.write("Pivot of child rigid body (A) is expected to be aligned with the constraint at setup time.");
            DAT_0195b8f4->report(1, 0xabba5dffu, buf,
                "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp", 0x103);
        }
        B652_Body* bB = c->m_entityB;
        B652_Body* bA = c->m_entityA;
        B652_Vec4 wB, wA;
        ((B652_Xform*)&wB)->transformPoint(bB->m_xform, &pB);
        ((B652_Xform*)&wA)->transformPoint(bA->m_xform, &pA);

        B652_Vec4 d;
        d.x = wB.x - wA.x;
        d.y = wB.y - wA.y;
        d.z = wB.z - wA.z;
        if (d.y * d.y + d.x * d.x + d.z * d.z > maxDist * maxDist) {
            float inv = 1.0f - factor;
            B652_Vec4 pos;
            pos.x = bB->m_pos.x * factor + inv * wB.x;
            pos.y = bB->m_pos.y * factor + wB.y * inv;
            pos.z = bB->m_pos.z * factor + wB.z * inv;
            pos.w = bB->m_pos.w * factor + wB.w * inv;
            bA->setPosition(&pos);
            bA->activate();
            bA->m_motion.vf3C(bB->m_180);
            bA->activate();
            bA->m_motion.vf40(bB->m_190);
            *out = 1;
            return out;
        }
    }
    *out = 0;
    return out;
}
