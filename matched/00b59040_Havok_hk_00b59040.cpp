// STATUS: MATCH - stock hkCharacterProxy cinfo copy with hkMath::acos
// FLAGS: /O2 /Gy
// DOES: [Physics] Fills a character description (cinfo) from the current state of a character proxy.
#include <math.h>
struct hkVector4 { float x, y, z, w; __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; } };
struct hkMotion { char pad[0x30]; hkVector4 m_translation; };
struct hkShapePhantom { char pad[0x18]; const hkMotion* m_motion; const hkVector4& getTranslation() const { return m_motion->m_translation; } };
namespace hkMath {
inline float fabs(float r) { return ::fabsf(r); }
inline float acos(float r)
{
    if (fabs(r) >= 1.0f) {
        r = (r > 0) ? 0 : 3.14159265358979f; return r;
    }
    return ::acosf(r);
}
}
struct hkCharacterProxyCinfo {
    hkVector4 m_position;
    hkVector4 m_velocity;
    float m_dynamicFriction, m_staticFriction, m_keepContactTolerance;  // +0x20
    int pad_2c;
    hkVector4 m_up;                       // +0x30
    float m_extraUpStaticFriction, m_extraDownStaticFriction;           // +0x40
    hkShapePhantom* m_shapePhantom;       // +0x48
    float m_keepDistance, m_contactAngleSensitivity;                    // +0x4c
    unsigned m_userPlanes;                // +0x54
    float m_maxCharacterSpeedForSolver, m_characterStrength, m_characterMass, m_maxSlope, m_penetrationRecoverySpeed;
    int m_maxCastIterations;              // +0x6c
    bool m_refreshManifoldInCheckSupport; // +0x70
};
struct hkCharacterProxy {
    char pad_0[0x10];
    hkVector4 m_velocity;                 // +0x10
    char pad_20[0x10];
    hkShapePhantom* m_shapePhantom;       // +0x30
    float m_dynamicFriction, m_staticFriction;
    int pad_3c;
    hkVector4 m_up;                       // +0x40
    float m_extraUpStaticFriction, m_extraDownStaticFriction;           // +0x50
    float m_keepDistance, m_keepContactTolerance;                       // +0x58
    float m_contactAngleSensitivity;      // +0x60
    int m_userPlanes;                     // +0x64
    float m_maxCharacterSpeedForSolver, m_characterStrength, m_characterMass;                 // +0x68
    char pad_74[0x30];
    float m_maxSlopeCosine;               // +0xa4
    float m_penetrationRecoverySpeed;     // +0xa8
    int m_maxCastIterations;              // +0xac
    bool m_refreshManifoldInCheckSupport; // +0xb0
    void getProxyInfo(hkCharacterProxyCinfo& info) const;
};
// FUNCTION: 00b59040
void hkCharacterProxy::getProxyInfo(hkCharacterProxyCinfo& info) const
{
    info.m_position = m_shapePhantom->getTranslation();
    info.m_velocity = m_velocity;
    info.m_shapePhantom = m_shapePhantom;
    info.m_dynamicFriction = m_dynamicFriction;
    info.m_staticFriction = m_staticFriction;
    info.m_keepContactTolerance = m_keepContactTolerance;
    info.m_up = m_up;
    info.m_extraUpStaticFriction = m_extraUpStaticFriction;
    info.m_extraDownStaticFriction = m_extraDownStaticFriction;
    info.m_keepDistance = m_keepDistance;
    info.m_contactAngleSensitivity = m_contactAngleSensitivity;
    info.m_userPlanes = m_userPlanes;
    info.m_maxCharacterSpeedForSolver = m_maxCharacterSpeedForSolver;
    info.m_characterStrength = m_characterStrength;
    info.m_characterMass = m_characterMass;
    info.m_maxSlope = hkMath::acos(m_maxSlopeCosine);
    info.m_penetrationRecoverySpeed = m_penetrationRecoverySpeed;
    info.m_maxCastIterations = m_maxCastIterations;
    info.m_refreshManifoldInCheckSupport = m_refreshManifoldInCheckSupport;
}
