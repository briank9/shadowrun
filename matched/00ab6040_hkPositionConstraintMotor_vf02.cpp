// FUNCTION: 0x00ab6040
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
        m_memSizeAndFlags = 0x24;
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

struct hkPositionConstraintMotor : public hkLimitedForceConstraintMotor {
    float m_tau;
    float m_damping;
    float m_proportionalRecoveryVelocity;
    float m_constantRecoveryVelocity;

    hkPositionConstraintMotor(const hkPositionConstraintMotor& o)
        : hkLimitedForceConstraintMotor(o)
        , m_tau(o.m_tau)
        , m_damping(o.m_damping)
        , m_proportionalRecoveryVelocity(o.m_proportionalRecoveryVelocity)
        , m_constantRecoveryVelocity(o.m_constantRecoveryVelocity)
    {
    }

    hkPositionConstraintMotor* vf02();
};

hkPositionConstraintMotor* hkPositionConstraintMotor::vf02() {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_hkMemoryTlsSlot);
    return new (mem, 0x24, 0x2a) hkPositionConstraintMotor(*this);
}
