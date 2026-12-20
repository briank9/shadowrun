// STATUS: PARTIAL (34.5% - exact 1265/1265B; Havok PD velocity controller with embedded BodyVtbl sub, scoped qErr, /GS-)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    void setSub4(const hkVec4& a, const hkVec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    void setAdd4(const hkVec4& a, const hkVec4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    void setMul4(const hkVec4& a, const hkVec4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    void setMul4(float s, const hkVec4& a) {
        x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s;
    }
    void setNeg4(const hkVec4& a) {
        x = -a.x; y = -a.y; z = -a.z; w = -a.w;
    }
    void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
    float lengthSquared3() const { return x * x + y * y + z * z; }
};

struct __declspec(align(16)) hkQuat {
    hkVec4 vec;
    void setMul(const hkQuat& a, const hkQuat& b); // 0x61c1d0
};

struct TargetState {
    hkVec4 pos;     // +0x00
    hkQuat rot;     // +0x10
    hkVec4 linVel;  // +0x20
    hkVec4 angVel;  // +0x30
};

struct ControllerGains {
    hkVec4 kPos;      // +0x00
    hkVec4 kRot;      // +0x10
    hkVec4 kLinVel;   // +0x20
    hkVec4 kAngVel;   // +0x30
    float maxLin;     // +0x40
    float maxAng;     // +0x44
    float maxPosErr;  // +0x48
};

struct BodyVtbl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual void setLinearVelocity(const hkVec4& v);   // +0x3c
    virtual void setAngularVelocity(const hkVec4& v);  // +0x40
};

struct Body {
    char pad0[0xa0];
    BodyVtbl sub;     // +0xa0 (embedded interface object)
    char pad1[0x3c];
    hkVec4 pos;       // +0xe0
    char pad2[0x30];
    hkQuat rot;       // +0x120
    char pad3[0x50];
    hkVec4 linVel;    // +0x180
    hkVec4 angVel;    // +0x190
    void Thunk_VirtualCall34ThenDispatch(const hkVec4& p, const hkQuat& r); // 0xab3590
    void Obj_RegisterInListIfIdle();                                        // 0xac27d0
};

// FUNCTION: 00b5e410
void __cdecl hk_00b5e410(const TargetState* target, const ControllerGains* gains, float dt, int unused, Body* body)
{
    hkVec4 posErr;
    posErr.setSub4(target->pos, body->pos);
    if (posErr.lengthSquared3() > gains->maxPosErr * gains->maxPosErr) {
        posErr.setZero4();
        body->Thunk_VirtualCall34ThenDispatch(target->pos, target->rot);
        body->Obj_RegisterInListIfIdle();
        body->sub.setAngularVelocity(target->angVel);
        body->Obj_RegisterInListIfIdle();
        body->sub.setLinearVelocity(target->linVel);
    }

    hkVec4 rotErr;
    {
        hkQuat qErr;
        qErr.setMul(target->rot, body->rot);
        rotErr.setMul4(2.0f, qErr.vec);
        if (qErr.vec.w < 0.0f) {
            rotErr.setNeg4(rotErr);
        }
    }

    hkVec4 pLin;
    pLin.setMul4(gains->kPos, posErr);
    hkVec4 pAng;
    pAng.setMul4(gains->kRot, rotErr);

    hkVec4 dGainLin;
    dGainLin.setMul4(dt, gains->kLinVel);
    hkVec4 dGainAng;
    dGainAng.setMul4(dt, gains->kAngVel);

    hkVec4& linDelta = rotErr;
    hkVec4& angDelta = posErr;
    linDelta.setSub4(target->linVel, body->linVel);
    angDelta.setSub4(target->angVel, body->angVel);

    linDelta.setMul4(linDelta, dGainLin);
    angDelta.setMul4(angDelta, dGainAng);
    linDelta.setAdd4(linDelta, pLin);
    angDelta.setAdd4(angDelta, pAng);

    float maxLin = gains->maxLin * dt;
    float linLenSq = linDelta.lengthSquared3();
    if (linLenSq > maxLin * maxLin) {
        float scale = (1.0f / (float)sqrt(linLenSq)) * maxLin;
        linDelta.setMul4(scale, linDelta);
    }

    float maxAng = gains->maxAng * dt;
    float angLenSq = angDelta.lengthSquared3();
    if (angLenSq > maxAng * maxAng) {
        float scale = (1.0f / (float)sqrt(angLenSq)) * maxAng;
        angDelta.setMul4(scale, angDelta);
    }

    pAng.setAdd4(body->angVel, angDelta);
    pLin.setAdd4(body->linVel, linDelta);

    body->Obj_RegisterInListIfIdle();
    body->sub.setAngularVelocity(pAng);
    body->Obj_RegisterInListIfIdle();
    body->sub.setLinearVelocity(pLin);
}
