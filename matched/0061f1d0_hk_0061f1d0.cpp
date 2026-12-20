// STATUS: 2.2% reconstructing hk_0061f1d0 full linear+angular velocity body
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" double __cdecl sqrt(double x);
extern "C" double __cdecl Math_AngleFromCos(double c);
extern "C" double __cdecl hk_61c3b0(double x);
extern "C" double __cdecl hk_61c440(double x);

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVector4 col0, col1, col2, trans;
};

struct WorldTimeHolder {
    char pad00[0x10];
    float m_time;
};

struct WorldPtr {
    char pad00[0x08];
    WorldTimeHolder* m_time;
};

struct hkMotion {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve();
    virtual void setLinearVelocity(const hkVector4* v);  // +0x3c
    virtual void setAngularVelocity(const hkVector4* v); // +0x40
};

struct hkRigidBody {
    char pad00[0x08];
    WorldPtr* m_world;
    char pad0c[0x94];
    hkMotion* m_motion;
    char padA4[0x8c];
    hkVector4 m_localAnchor;
};

extern "C" void __cdecl Thunk_AnimSlerpTransformPose(float time, hkTransform* out);
extern "C" void __cdecl Obj_RegisterInListIfIdle(hkRigidBody* body);
extern "C" void __cdecl Thunk_MatToQuaternion_00b3d6e0(const hkTransform* t, hkVector4* q);

// FUNCTION: 0061f1d0
extern "C" void __cdecl hk_0061f1d0(
    const hkVector4* targetPos,
    const hkVector4* targetQuat,
    float invDt,
    hkRigidBody* body)
{
    __declspec(align(16)) hkTransform tr;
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

    hkVector4 qdiff;
    qdiff.x = curQuat.w * targetQuat->x - targetQuat->w * curQuat.x + curQuat.y * targetQuat->z - curQuat.z * targetQuat->y;
    qdiff.y = curQuat.w * targetQuat->y - targetQuat->w * curQuat.y + curQuat.z * targetQuat->x - curQuat.x * targetQuat->z;
    qdiff.z = curQuat.w * targetQuat->z - targetQuat->w * curQuat.z + curQuat.x * targetQuat->y - curQuat.y * targetQuat->x;
    qdiff.w = curQuat.w * targetQuat->w + curQuat.x * targetQuat->x + curQuat.y * targetQuat->y + curQuat.z * targetQuat->z;
    if (qdiff.w < 0.0f) {
        qdiff.x = -qdiff.x; qdiff.y = -qdiff.y; qdiff.z = -qdiff.z; qdiff.w = -qdiff.w;
    }
    float axisLen2 = qdiff.x * qdiff.x + qdiff.y * qdiff.y + qdiff.z * qdiff.z;
    hkVector4 angVel;
    if (axisLen2 > 1e-6f) {
        float c = (float)hk_61c3b0(qdiff.w);
        float angle = (float)hk_61c440(c) * 2.0f * invDt;
        float invLen = angle / (float)sqrt(axisLen2);
        angVel.x = qdiff.x * invLen;
        angVel.y = qdiff.y * invLen;
        angVel.z = qdiff.z * invLen;
        angVel.w = 0.0f;
    } else {
        angVel.x = 0.0f; angVel.y = 0.0f; angVel.z = 0.0f; angVel.w = 0.0f;
    }
    Obj_RegisterInListIfIdle(body);
    body->m_motion->setAngularVelocity(&angVel);
}
