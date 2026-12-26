// STATUS: MATCH
// hkpWheelConstraintData::isValid (stock form: hkTransform temps built from the steering rotations + getZero, inline hkMatrix3 copy ctor via hkVector4 operator=)
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks a wheel constraint: all four rotations are proper ones and the lower limit is not above the upper one.
// NAME: hkWheelConstraintData_isValid
typedef float hkReal;
struct hkBool {
    char m_bool;
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    static const hkVector4& getZero();
};
extern hkVector4 g_vectorZero; // 0x00feaf50
inline const hkVector4& hkVector4::getZero() { return g_vectorZero; }

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    hkMatrix3() {}
    __forceinline hkMatrix3(const hkMatrix3& m) { m_col0 = m.m_col0; m_col1 = m.m_col1; m_col2 = m.m_col2; }
};
struct hkRotation : hkMatrix3 {
    hkBool isOrthonormal(hkReal epsilon = 1e-3f) const;
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    hkTransform() {}
    __forceinline hkTransform(const hkRotation& r, const hkVector4& t) : m_rotation(r), m_translation(t) {}
    const hkRotation& getRotation() const { return m_rotation; }
};

struct hkpWheelConstraintData {
    char pad00[0x20];
    hkTransform m_transformA;      // +0x20
    hkTransform m_transformB;      // +0x60
    char padA0[0x4];
    hkReal m_min;                  // +0xa4
    hkReal m_max;                  // +0xa8
    char padAC[0x24];
    hkRotation m_rotationA;        // +0xd0
    hkRotation m_rotationB;        // +0x100

    hkBool isValid() const;
};

// FUNCTION: 00ab0020
hkBool hkpWheelConstraintData::isValid() const
{
    hkTransform a(m_rotationA, hkVector4::getZero());
    hkTransform b(m_rotationB, hkVector4::getZero());
    return m_transformA.getRotation().isOrthonormal() && m_transformB.getRotation().isOrthonormal()
        && a.getRotation().isOrthonormal() && b.getRotation().isOrthonormal() && m_min <= m_max;
}
