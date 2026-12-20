// TARGET: 0x00ab3270
// FUNCTION: 0x00ab3270
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /arch:SSE2
// NAME: Havok::hk_00ab3270

struct Vec4 {
    float x, y, z, w;
};

struct IQuality {
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void m08() = 0;
    virtual void m0c() = 0;
    virtual unsigned char getQuality() = 0; // 0x10
};

struct MotionBase {
    virtual void m00() = 0;
    virtual void m04() = 0;
    virtual void m08() = 0;
    virtual void m0c() = 0;
    virtual void getInertia(Vec4* out) = 0; // 0x10
};

struct BodyCinfo {
    unsigned int m_00;        // 0x00
    unsigned int m_04;        // 0x04
    unsigned char m_08;       // 0x08
    unsigned char pad09;
    unsigned short m_0a;      // 0x0a
    unsigned int pad0c;
    Vec4 m_10;                // 0x10 (4)
    Vec4 m_20;                // 0x20 (8)
    Vec4 m_30;                // 0x30 (0xc)
    Vec4 m_40;                // 0x40 (0x10)
    Vec4 m_50;                // 0x50 (0x14)
    unsigned int pad60[8];
    Vec4 m_80;                // 0x80 (0x20)
    float m_90;               // 0x90 (0x24)
    float m_94;               // 0x94 (0x25)
    float m_98;               // 0x98 (0x26)
    float m_9c;               // 0x9c (0x27)
    float m_a0;               // 0xa0 (0x28)
    float m_a4;               // 0xa4 (0x29)
    float m_a8;               // 0xa8 (0x2a)
    unsigned int m_ac;        // 0xac (0x2b)
    unsigned char m_b0;       // 0xb0 (0x2c)
    unsigned char m_b1;       // 0xb1
    unsigned char m_b2;       // 0xb2
    unsigned char m_b3;       // 0xb3
    unsigned char m_b4;       // 0xb4 (0x2d)
    unsigned char m_b5;       // 0xb5
};

extern "C" float __cdecl Math_ReciprocalOrZero(float x);

struct RigidBody {
    unsigned char pad00[0x10];
    unsigned int f10;         // 0x10
    unsigned char pad14[0x0d];
    unsigned char f21;        // 0x21
    unsigned char pad22[0x08];
    unsigned char f2a;        // 0x2a
    unsigned char pad2b;
    unsigned int f2c;         // 0x2c
    unsigned int f30;         // 0x30
    unsigned char pad34[0x24];
    unsigned char f58;        // 0x58
    unsigned char pad59[3];
    float f5c;                // 0x5c
    float f60;                // 0x60
    unsigned char pad64[6];
    unsigned short f6a;       // 0x6a
    unsigned char pad6c[0x20];
    IQuality* f8c;            // 0x8c
    unsigned char pad90[4];
    unsigned char f94;        // 0x94
    unsigned char pad95[0x0b];
    MotionBase* fa0;          // 0xa0
    unsigned char pada4[4];
    unsigned char fa8;        // 0xa8
    unsigned char pada9[0x37];
    Vec4 fe0;                 // 0xe0
    unsigned char padf0[0x30];
    Vec4 f120;                // 0x120
    Vec4 f130;                // 0x130
    unsigned char pad140[0x14];
    float f154;               // 0x154
    float f158;               // 0x158
    float f15c;               // 0x15c
    float f160;               // 0x160
    unsigned char f164;       // 0x164
    unsigned char pad165[0x1b];
    Vec4 f180;                // 0x180
    Vec4 f190;                // 0x190
    float f1a0;               // 0x1a0 (invMass)

    void hk_00ab3270(BodyCinfo* out);
};

void RigidBody::hk_00ab3270(BodyCinfo* out) {
    out->m_b5 = f21 & 1;
    out->m_b4 = f94;
    out->m_0a = f6a;
    out->m_b1 = f8c ? f8c->getQuality() : 1;
    out->m_9c = f5c;
    out->m_08 = f58;
    out->m_a0 = f60;
    out->m_94 = f15c;
    out->m_98 = f160;
    out->m_30 = f180;
    out->m_40 = f190;
    out->m_90 = Math_ReciprocalOrZero(f1a0);
    fa0->getInertia(&out->m_50);
    out->m_b0 = fa8;
    out->m_b2 = f164;
    out->m_a4 = f154;
    out->m_a8 = f158;
    out->m_10 = fe0;
    out->m_20 = f120;
    out->m_80 = f130;
    out->m_04 = f10;
    out->m_00 = f2c;
    out->m_ac = f30;
    out->m_b3 = f2a;
}
