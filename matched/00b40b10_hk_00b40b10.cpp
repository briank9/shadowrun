// STATUS: 9.9%
// FUNCTION: 00b40b10
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};
struct hkRotation {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
};
struct hkTransform {
    hkRotation rot;
    hkVector4 trans;
};
struct hkQuaternion {
    hkVector4 vec;
    hkQuaternion& __thiscall setFromRotation(const hkRotation& r);
};
struct hkMotionState {
    hkTransform m_transform;
    hkVector4 m_sweptCenter;
    hkVector4 m_sweptCenterPrev;
    hkQuaternion m_rot;
    hkQuaternion m_rotPrev;
    hkVector4 m_localCenter;
    hkVector4 m_deltaAngle;
    void __thiscall copyTransform(const hkTransform& t);
};

extern "C" void hk_00b40b10(const hkTransform& t, hkMotionState& ms)
{
    ms.m_deltaAngle.w = 0.0f;
    ms.m_deltaAngle.z = 0.0f;
    ms.m_deltaAngle.y = 0.0f;
    ms.m_deltaAngle.x = 0.0f;
    hkQuaternion q;
    q.setFromRotation(t.rot);
    ms.copyTransform(t);
    ms.m_rot = q;
    ms.m_rotPrev = q;
    hkVector4 lc;
    lc.x = ms.m_localCenter.x;
    lc.y = ms.m_localCenter.y;
    lc.z = ms.m_localCenter.z;
    hkVector4 w;
    w.x = t.rot.col1.x * lc.y + t.rot.col0.x * lc.x + t.rot.col2.x * lc.z;
    w.y = t.rot.col1.y * lc.y + t.rot.col0.y * lc.x + t.rot.col2.y * lc.z;
    w.z = t.rot.col1.z * lc.y + t.rot.col0.z * lc.x + t.rot.col2.z * lc.z;
    float oldW = ms.m_sweptCenter.w;
    ms.m_sweptCenter.x = t.trans.x + w.x;
    ms.m_sweptCenter.y = t.trans.y + w.y;
    ms.m_sweptCenter.z = t.trans.z + w.z;
    ms.m_sweptCenter.w = (float)(t.trans.w + 0.0);
    ms.m_sweptCenterPrev = ms.m_sweptCenter;
    ms.m_sweptCenter.w = oldW;
    ms.m_sweptCenterPrev.w = 0.0f;
}
