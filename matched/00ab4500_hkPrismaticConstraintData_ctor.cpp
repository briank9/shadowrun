// FUNCTION: 0x00ab4500
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    inline void setZero() {
        x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f;
    }
    inline void setZeroRev() {
        w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f;
    }
};

struct hkRotation {
    hkVec4 c0, c1, c2;
    inline void setIdentity() {
        c0.setZero();
        c1.setZero();
        c2.setZero();
        c0.x = 1.0f;
        c1.y = 1.0f;
        c2.z = 1.0f;
    }
};

struct hkTransform {
    hkRotation r;
    hkVec4 t;
    hkTransform() {
        r.setIdentity();
        t.setZeroRev();
    }
};

struct hkConstraintAtom {
    char m_pad[0x10];
    hkConstraintAtom(); // 0xab4bc0
};

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
};

struct hkConstraintData : hkReferencedObject {
    void* m_userData; // +0x08
    int m_pad0c;      // +0x0c
    hkConstraintData() : m_userData(0) {}
};

struct hkPrismaticConstraintData : hkConstraintData {
    hkConstraintAtom m_atoms; // +0x10
    hkTransform m_transformA; // +0x20
    hkTransform m_transformB; // +0x60
    char m_padA0[2];
    unsigned char m_a2;
    unsigned char m_a3;
    unsigned short m_a4;
    unsigned short m_a6;
    float m_a8;
    int m_ac;
    char m_padB0[3];
    unsigned char m_b3;
    float m_b4;
    char m_padB8[2];
    unsigned char m_ba;
    unsigned char m_bb;
    char m_padBC[2];
    unsigned char m_be;
    char m_padBF[3];
    unsigned char m_c2;
    char m_padC3[3];
    unsigned char m_c6;
    char m_padC7;
    float m_c8;
    float m_cc;
    hkPrismaticConstraintData();
};

hkPrismaticConstraintData::hkPrismaticConstraintData() {
    m_c6 = 0;
    m_b3 = 0;
    m_c8 = -3.402820018375656e+38f;
    m_cc = 3.402820018375656e+38f;
    m_b4 = 0.0f;
    m_a2 = 0;
    m_ac = 0;
    m_a8 = 0.0f;
    m_a3 = 0;
    m_ba = 0;
    m_a4 = 0x40;
    m_a6 = 0x44;
    m_bb = 3;
    m_be = 1;
    m_c2 = 2;
}
