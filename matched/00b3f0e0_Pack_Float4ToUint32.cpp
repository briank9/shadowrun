// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Packs four values from -1 to 1 into the four bytes of a number.
// NAME: hkVector4_packQuaternionIntoInt32
// Pack_Float4ToUint32: scale 4 floats, add the float->int magic bias, read the bits back and pack (x87).
extern const double g_double_00feb008;   // 116.36363220214844 (405d1745c0000000)
struct __declspec(align(16)) V4 { float v[4]; };

// FUNCTION: 00b3f0e0
unsigned Pack_Float4ToUint32(const float* p)
{
    V4 s;
    s.v[0] = p[0] * g_double_00feb008;
    s.v[1] = p[1] * g_double_00feb008;
    s.v[2] = p[2] * g_double_00feb008;
    s.v[3] = p[3] * g_double_00feb008;
    V4 b;
    b.v[0] = s.v[0] + 196736.5;
    b.v[1] = s.v[1] + 196736.5;
    b.v[2] = s.v[2] + 196736.5;
    b.v[3] = s.v[3] + 196736.5;
    const unsigned* u = (const unsigned*)&b;
    return (u[0] >> 6 & 0xff) | ((((u[3] & 0xffffffc0) << 8 | u[2] & 0x3fc0) << 8 | u[1] & 0x3fc0) << 2);
}
