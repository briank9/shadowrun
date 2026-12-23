// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Havok high-frequency sleep test: true while the body stays within the move and turn limits of its reference sample; otherwise stores a new sample.
typedef float hkReal;
struct hkBool { bool m_bool; hkBool(bool b) : m_bool(b) {} };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    hkVector4() {}
    __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal lengthSquared4() const { return x * x + y * y + z * z + w * w; }
};
struct hkpEntity {
    char pad_0[0x100];
    hkVector4 m_position;       // +0x100
    hkVector4 pad_110;
    hkVector4 m_rotation;       // +0x120
    hkVector4 pad_130[2];
    hkReal m_objectRadius;      // +0x150
};
struct Sample {
    hkVector4 m_refPosition;
    hkVector4 m_refRotation;
};

// 0xab2210
static __declspec(noinline) hkReal rotationDistanceSquared(const hkVector4& a, const hkVector4& b)
{
    hkVector4 d;
    d.setSub4(a, b);
    return d.lengthSquared4();
}

class hkpSpatialRigidBodyDeactivator {
public:
    virtual void v0();
    virtual void v1();
    virtual hkBool shouldDeactivateHighFrequency(const hkpEntity* entity);
    virtual hkBool shouldDeactivateLowFrequency(const hkpEntity* entity);

    Sample m_highFrequencySample;       // +0x10
    Sample m_lowFrequencySample;        // +0x30
    hkReal m_radiusSqrd;                // +0x50
    hkReal m_minHighFrequencyTranslation;
    hkReal m_minHighFrequencyRotation;
    hkReal m_minLowFrequencyTranslation;
    hkReal m_minLowFrequencyRotation;
};

// FUNCTION: 00ab2270
hkBool hkpSpatialRigidBodyDeactivator::shouldDeactivateHighFrequency(const hkpEntity* entity)
{
    const hkReal radius = entity->m_objectRadius; const hkVector4& rot = entity->m_rotation;

    hkVector4 diff;
    diff.setSub4(m_highFrequencySample.m_refPosition, entity->m_position);
    hkReal d2 = diff.lengthSquared3(); hkReal t2 = m_minHighFrequencyTranslation * m_minHighFrequencyTranslation; if (d2 < t2)
    {
        
        hkReal r2 = rotationDistanceSquared(m_highFrequencySample.m_refRotation, rot) * radius * radius;
        hkReal m2 = m_minHighFrequencyRotation * m_minHighFrequencyRotation; if (r2 < m2)
            return true;
    }
    m_highFrequencySample.m_refPosition = entity->m_position;
    m_highFrequencySample.m_refRotation = rot;
    return false;
}
