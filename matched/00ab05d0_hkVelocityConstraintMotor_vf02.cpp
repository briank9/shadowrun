// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

class hkConstraintMotor {
public:
    hkConstraintMotor() : m_memSizeAndFlags(0), m_referenceCount(1) {}
    virtual ~hkConstraintMotor() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};

class hkLimitedForceConstraintMotor : public hkConstraintMotor {
public:
    hkLimitedForceConstraintMotor() {}
    unsigned char m_type;
    char pad[3];
    float m_maxForce;
};

class hkVelocityConstraintMotor : public hkLimitedForceConstraintMotor {
public:
    static void* operator new(unsigned int n) {
        hkVelocityConstraintMotor* p = (hkVelocityConstraintMotor*)hkThreadMemory::getInstance().allocateChunk(n, 0x2a);
        p->m_memSizeAndFlags = (unsigned short)n;
        return p;
    }
    hkVelocityConstraintMotor(const hkVelocityConstraintMotor& o) {
        m_type = o.m_type;
        m_maxForce = o.m_maxForce;
        m_tau = o.m_tau;
        m_velocityTarget = o.m_velocityTarget;
        m_useVelocityTargetFromConstraintTargets = o.m_useVelocityTargetFromConstraintTargets;
        m_f1c = o.m_f1c;
    }
    virtual hkVelocityConstraintMotor* clone() const;
    float m_tau;
    float m_velocityTarget;
    float m_useVelocityTargetFromConstraintTargets;
    unsigned char m_f1c;
    char pad2[3];
};

// FUNCTION: 00ab05d0
hkVelocityConstraintMotor* hkVelocityConstraintMotor::clone() const {
    return new hkVelocityConstraintMotor(*this);
}
