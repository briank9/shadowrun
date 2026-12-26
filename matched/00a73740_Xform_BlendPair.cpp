// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how two bodies move towards each other in a time step: the difference of their paths and how much they can turn.
// NAME: hkSweptTransformUtil_calcTimInfo
// hkSweptTransformUtil::calcTimInfo (x87 Havok)
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setMul4(hkReal s, const hkVector4& v) {
        x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w;
    }
    __forceinline void addMul4(hkReal s, const hkVector4& v) {
        x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w;
    }
};

struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkVector4 m_rotation0;
    hkVector4 m_rotation1;
    hkVector4 m_centerOfMassLocal;
};

struct hkMotionState {
    hkVector4 m_transform[4];
    hkSweptTransform m_sweptTransform;
    hkVector4 m_deltaAngle;
    hkReal m_objectRadius;
};

// FUNCTION: 00a73740
void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timInfo)
{
    hkVector4 diff0; diff0.setSub4(ms0.m_sweptTransform.m_centerOfMass0, ms0.m_sweptTransform.m_centerOfMass1);
    hkVector4 diff1; diff1.setSub4(ms1.m_sweptTransform.m_centerOfMass1, ms1.m_sweptTransform.m_centerOfMass0);

    hkReal f0 = deltaTime * ms0.m_sweptTransform.m_centerOfMass1.w;
    hkReal f1 = deltaTime * ms1.m_sweptTransform.m_centerOfMass1.w;

    timInfo.setMul4(f0, diff0);
    timInfo.addMul4(f1, diff1);

    timInfo.w = f0 * ms0.m_deltaAngle.w * ms0.m_objectRadius + f1 * ms1.m_deltaAngle.w * ms1.m_objectRadius;
}
