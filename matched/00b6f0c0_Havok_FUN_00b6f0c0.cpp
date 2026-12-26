// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Constructor of the settings of a car, with their usual values.
// NAME: hkVehicleData_ctor_00b6f0c0
// FILLER: m_20 is cleared through a pointer or J_(this) (no code), which fixes its place between the integer and the float stores.
#include <intrin.h>
#include <string.h>
template<class T> __forceinline T* J_(T* x) { return x ? x : x; }
struct Vec4 { float x, y, z, w; __forceinline void Zero2() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; } __forceinline void Zero() { x = y = z = w = 0.0f; } };
struct Array { void* d; int n; unsigned c; __forceinline Array() : d(0), n(0), c(0x80000000) {} };
struct Base { short m_4, m_6; __forceinline Base() : m_6(1) {} virtual ~Base(); };
struct Self_b6f0c0 : Base {
    int pad8[2];
    Vec4 m_10;
    unsigned char m_20;
    unsigned char pad21[15];
    float m_30[14];
    float m_68, m_6c, m_70, m_74, m_78, m_7c, m_80, m_84;
    Array m_88, m_94;
    int pada0[52];
    Vec4 m_170;
    unsigned char m_180;
    Self_b6f0c0();
    virtual ~Self_b6f0c0();
};
// FUNCTION: 00b6f0c0
Self_b6f0c0::Self_b6f0c0() {
    J_(this)->m_20 = 0; // FILLER: see the header
    m_30[0] = 0.0f; m_30[1] = 0.0f; m_30[2] = 0.0f; m_30[3] = 0.0f; m_30[4] = 0.0f; m_30[5] = 0.0f; m_30[6] = 0.0f; m_30[7] = 0.0f; m_30[8] = 0.0f; m_30[9] = 0.0f; m_30[10] = 0.0f; m_30[11] = 0.0f; m_30[12] = 0.0f; m_30[13] = 0.0f;
    m_68 = 1.0f; m_6c = 0.0f; m_70 = 10.0f; m_74 = 1.0f; m_78 = 1.0f; m_7c = 1.0f; m_80 = 0.0f; m_84 = 0.1f;
    m_170.Zero();
    m_10.Zero();
    m_180 = 0;
}
