// FUNCTION: 0x00ac2970
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

class hkBaseObject {
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject {
public:
    unsigned short m_memSizeAndFlags;
    mutable short m_referenceCount;
};

struct hkArrayBase {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArrayBase() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

struct hkSmallArrayBase {
    void* m_data;
    unsigned short m_size;
    unsigned short m_capacityAndFlags;

    hkSmallArrayBase() : m_data(0), m_size(0), m_capacityAndFlags(0x8000) {}
};

class hkMotion : public hkReferencedObject {
public:
    unsigned char m_type;
    char pad[0x127];
    hkSmallArrayBase m_a1d0;
    hkSmallArrayBase m_a1d8;
    hkSmallArrayBase m_a1e0;
    hkSmallArrayBase m_a1e8;

    hkMotion() {}
};

class hkMaxSizeMotion : public hkMotion {
public:
    hkMaxSizeMotion() { m_referenceCount = 1; }
};

class hkSphereMotion : public hkMaxSizeMotion {
public:
    hkSphereMotion() { m_referenceCount = 1; }
};

class hkStabilizedSphereMotion : public hkMaxSizeMotion {
public:
    hkStabilizedSphereMotion() { m_referenceCount = 1; }
};

class hkBoxMotion : public hkMaxSizeMotion {
public:
    hkBoxMotion() { m_referenceCount = 1; }
};

class hkStabilizedBoxMotion : public hkMaxSizeMotion {
public:
    hkStabilizedBoxMotion() { m_referenceCount = 1; }
};

class hkKeyframedRigidMotion : public hkMaxSizeMotion {
public:
    hkKeyframedRigidMotion() { m_referenceCount = 1; }
};

class hkFixedRigidMotion : public hkMaxSizeMotion {
public:
    hkFixedRigidMotion() { m_referenceCount = 1; }
};

class hkThinBoxMotion : public hkMaxSizeMotion {
public:
    hkThinBoxMotion() { m_referenceCount = 1; }
};

class hkWorldObject : public hkReferencedObject {
public:
    char pad[0x64];
    hkWorldObject(int flag);
};

inline void* operator new(unsigned int, void* p) { return p; }

class hkEntity : public hkWorldObject {
public:
    hkSmallArrayBase m_s6c;
    hkArrayBase m_a74;
    hkArrayBase m_a80;
    char pad8c[0x14];
    hkMaxSizeMotion m_motion;

    hkEntity(int flag);
};

hkEntity::hkEntity(int flag) : hkWorldObject(flag) {
    if (flag != 0) {
        hkMaxSizeMotion* m = &m_motion;
        switch (m_motion.m_type) {
        case 2:
            if (m) new (m) hkSphereMotion();
            break;
        case 3:
            if (m) new (m) hkStabilizedSphereMotion();
            break;
        case 4:
            if (m) new (m) hkBoxMotion();
            break;
        case 5:
            if (m) new (m) hkStabilizedBoxMotion();
            break;
        case 6:
            if (m) new (m) hkKeyframedRigidMotion();
            break;
        case 7:
            if (m) new (m) hkFixedRigidMotion();
            break;
        case 8:
            if (m) new (m) hkThinBoxMotion();
            break;
        }
    }
}
