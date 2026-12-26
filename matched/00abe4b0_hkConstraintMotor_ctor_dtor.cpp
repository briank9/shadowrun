// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a hkCallbackConstraintMotor as a copy of another one.
// NAME: hkCallbackConstraintMotor_ctorCopy
#include <intrin.h>
extern "C" void* vt_base[];
extern "C" void* vt_limited[];
extern "C" void* vt_callback[];
struct hkConstraintMotor {
    void* vt;
    unsigned short pad4;
    unsigned short m_refCount;
    unsigned char m_type;
    char pad9[3];
    float m_minForce;
    float m_maxForce;
    int m_14;
    int m_18;
    int m_1c;
    int m_20;
    int m_24;
    hkConstraintMotor(const hkConstraintMotor& other);
};
// FUNCTION: 00abe4b0
hkConstraintMotor::hkConstraintMotor(const hkConstraintMotor& other) {
    vt = vt_base;
    m_refCount = 1;
    unsigned char t = other.m_type;
    vt = vt_limited;
    _ReadWriteBarrier();
    m_type = t;
    m_minForce = other.m_minForce;
    m_maxForce = other.m_maxForce;
    vt = vt_callback;
    _ReadWriteBarrier();
    m_14 = other.m_14;
    m_18 = other.m_18;
    m_1c = other.m_1c;
    m_20 = other.m_20;
    m_24 = other.m_24;
}
