// FUNCTION: 0x00ab1a90
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
typedef unsigned short WORD;
typedef unsigned char BYTE;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_hkMemoryTlsSlot;

struct hkMemory {
    void* allocateChunk(int nbytes, int cls);
};

inline void* operator new(unsigned int, hkMemory* mem, int sz, int cls) {
    return mem->allocateChunk(sz, cls);
}

struct hkReferencedObject {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
};

struct hkConstraintMotor : public hkReferencedObject {
    hkConstraintMotor() {
        m_memSizeAndFlags = 0x1c;
        m_referenceCount = 1;
    }
    BYTE m_type;
    char m_pad9[3];
};

struct hkLimitedForceConstraintMotor : public hkConstraintMotor {
    hkLimitedForceConstraintMotor(const hkLimitedForceConstraintMotor& o)
        : m_minForce(o.m_minForce)
        , m_maxForce(o.m_maxForce)
    {
        m_type = o.m_type;
    }
    float m_minForce;
    float m_maxForce;
};

struct hkSpringDamperConstraintMotor : public hkLimitedForceConstraintMotor {
    float m_springConstant;
    float m_springDamping;

    hkSpringDamperConstraintMotor(const hkSpringDamperConstraintMotor& o)
        : hkLimitedForceConstraintMotor(o)
        , m_springConstant(o.m_springConstant)
        , m_springDamping(o.m_springDamping)
    {
    }

    hkSpringDamperConstraintMotor* vf02();
};

hkSpringDamperConstraintMotor* hkSpringDamperConstraintMotor::vf02() {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
    return new (mem, 0x1c, 0x2a) hkSpringDamperConstraintMotor(*this);
}
