// STATUS: PARTIAL (1.8%)
// FUNCTION: 0x0061f1d0
// FLAGS: /O2 /Gy

extern "C" double __cdecl sqrt(double x);
extern "C" double __cdecl Math_AngleFromCos(double c);

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 col0, col1, col2, trans;
};

struct WorldTimeHolder {
    char pad00[0x10];
    float m_time; // +0x10
};

struct WorldPtr {
    char pad00[0x08];
    WorldTimeHolder* m_time; // +0x08
};

struct hkMotion {
    char pad00[0x3c];
    virtual void setLinearVelocity(const hkVector4* v);
};

struct hkRigidBody {
    char pad00[0x08];
    WorldPtr* m_world;       // +0x08
    char pad0c[0x94];
    hkMotion* m_motion;      // +0xa0
    char padA4[0x8c];
    hkVector4 m_localAnchor; // +0x130
};

extern "C" void __cdecl Thunk_AnimSlerpTransformPose(float time, hkTransform* out);
extern "C" void __cdecl Obj_RegisterInListIfIdle(hkRigidBody* body);
extern "C" void __cdecl Thunk_MatToQuaternion_00b3d6e0(const hkTransform* t, hkVector4* q);

extern "C" void __cdecl hk_0061f1d0(
    const hkVector4* targetPos,
    const hkVector4* targetQuat,
    float invDt,
    hkRigidBody* body)
{
    hkTransform tr;
    Thunk_AnimSlerpTransformPose(body->m_world->m_time->m_time, &tr);

    hkVector4 anchor = body->m_localAnchor;
    hkVector4 worldAnchor;
    worldAnchor.x = tr.trans.x + tr.col1.x * anchor.y + tr.col0.x * anchor.x + tr.col2.x * anchor.z;
    worldAnchor.y = tr.trans.y + tr.col1.y * anchor.y + tr.col0.y * anchor.x + tr.col2.y * anchor.z;
    worldAnchor.z = tr.trans.z + tr.col1.z * anchor.y + tr.col0.z * anchor.x + tr.col2.z * anchor.z;
    worldAnchor.w = tr.trans.w + 0.0f;

    float qw = targetQuat->w;
    float qx = targetQuat->x;
    float qy = targetQuat->y;
    float qz = targetQuat->z;
    float dot = qy * anchor.y + qx * anchor.x + qz * anchor.z;
    float s = qw * qw - 0.5f;
    hkVector4 rot;
    rot.x = qx * dot + anchor.x * s + (qy * anchor.z - qz * anchor.y) * qw;
    rot.y = qy * dot + anchor.y * s + (qz * anchor.x - qx * anchor.z) * qw;
    rot.z = qz * dot + anchor.z * s + (qx * anchor.y - qy * anchor.x) * qw;
    rot.w = qw * dot + anchor.w * s;

    hkVector4 linVel;
    linVel.x = ((targetPos->x + rot.x + rot.x) - worldAnchor.x) * invDt;
    linVel.y = ((targetPos->y + rot.y + rot.y) - worldAnchor.y) * invDt;
    linVel.z = ((targetPos->z + rot.z + rot.z) - worldAnchor.z) * invDt;
    linVel.w = ((targetPos->w + rot.w + rot.w) - worldAnchor.w) * invDt;

    Obj_RegisterInListIfIdle(body);
    body->m_motion->setLinearVelocity(&linVel);

    hkVector4 curQuat;
    Thunk_MatToQuaternion_00b3d6e0(&tr, &curQuat);
    float dq = (float)Math_AngleFromCos(curQuat.w);
    (void)dq;
}
