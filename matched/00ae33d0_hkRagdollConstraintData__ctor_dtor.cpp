// STATUS: MATCH
// FUNCTION: 00ae33d0
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the data of a ragdoll joint with its usual limits and without motors.
// NAME: hkRagdollConstraintData_ctor

struct hkVector4 {
    float x, y, z, w;
    __forceinline void setZero4() {
        x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f;
    }
    __forceinline void setZero4Rev() {
        w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f;
    }
    __forceinline float& operator()(int i) {
        return (&x)[i];
    }
};

struct hkRotation {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
    __forceinline void setIdentity() {
        col0.setZero4();
        col1.setZero4();
        col2.setZero4();
        col0(0) = 1.0f;
        col1(1) = 1.0f;
        col2(2) = 1.0f;
    }
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline void setIdentity() {
        m_rotation.setIdentity();
        m_translation.setZero4Rev();
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkConstraintData : hkReferencedObject {
    unsigned int m_userData;
    hkConstraintData() : m_userData(0) {}
};

struct hkRagdollAtoms {
    char pad[0x128];
    hkRagdollAtoms();
};

struct hkRagdollConstraintData : hkConstraintData {
    int pad0c;
    hkRagdollAtoms m_atoms;
    hkRagdollConstraintData();
};

hkRagdollConstraintData::hkRagdollConstraintData()
    : hkConstraintData()
{
    unsigned char* p = (unsigned char*)this;
    ((hkTransform*)(p + 0x20))->setIdentity();
    ((hkTransform*)(p + 0x60))->setIdentity();
    *(float*)(p + 0xf8) = 0.0f;
    *(unsigned char*)(p + 0xf3) = 0;
    *(unsigned char*)(p + 0xf4) = 3;
    *(unsigned char*)(p + 0xa2) = 0;
    *(unsigned short*)(p + 0xa4) = 0x60;
    *(unsigned short*)(p + 0xa6) = 100;
    ((hkRotation*)(p + 0xb0))->setIdentity();
    *(int*)(p + 0xe0) = 0;
    *(int*)(p + 0xe4) = 0;
    *(int*)(p + 0xe8) = 0;
    *(unsigned char*)(p + 0xff) = 0;
    *(unsigned char*)(p + 0x100) = 1;
    *(float*)(p + 0x104) = -0.5236f;
    *(float*)(p + 0x108) = 0.5236f;
    *(unsigned char*)(p + 0x113) = 0;
    *(unsigned char*)(p + 0x114) = 0;
    *(float*)(p + 0x10c) = 0.8f;
    *(unsigned char*)(p + 0x115) = 0;
    *(unsigned char*)(p + 0x127) = 0;
    *(float*)(p + 0x118) = -100.0f;
    *(unsigned char*)(p + 0x128) = 1;
    *(unsigned char*)(p + 0x129) = 1;
    *(float*)(p + 0x11c) = 1.0f;
    *(float*)(p + 0x120) = 0.8f;
    *(float*)(p + 0x12c) = -0.025f;
    *(float*)(p + 0x130) = 0.025f;
    *(float*)(p + 0x134) = 0.8f;
}
