// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Animation] Adds another bone transform to this one, scaled by a blend weight (flips the rotation when it points the other way).
// NAME: hkQsTransform::blendAddMul
typedef float hkReal;
typedef const hkReal& hkSimdRealParameter;
typedef hkReal hkSimdReal;

struct hkVector4 {
    hkReal x, y, z, w;
    inline void addMul4(hkSimdRealParameter rs, const hkVector4& a) {
        hkReal r = hkReal(rs);
        x += r * a.x;
        y += r * a.y;
        z += r * a.z;
        w += r * a.w;
    }
    inline hkSimdReal dot4(const hkVector4& a) const {
        return (x * a.x) + (y * a.y) + (z * a.z) + (w * a.w);
    }
};

struct hkQuaternion { hkVector4 m_vec; };

struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    void blendAddMul(const hkQsTransform& other, hkReal weight);
};

// FUNCTION: 00a47720
void hkQsTransform::blendAddMul(const hkQsTransform& other, hkReal weight)
{
    m_translation.addMul4(weight, other.m_translation);
    m_scale.addMul4(weight, other.m_scale);

    // Check quaternion polarity
    const hkSimdReal signedWeight = (m_rotation.m_vec.dot4(other.m_rotation.m_vec) < 0.0f) ? -weight : weight;
    m_rotation.m_vec.addMul4(signedWeight, other.m_rotation.m_vec);
}
