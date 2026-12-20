// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
    }
    __forceinline void setMul3(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z;
    }
    __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z;
    }
    __forceinline void setScale3(const hkVector4& a, float s) {
        x = a.x * s; y = a.y * s; z = a.z * s;
    }
    __forceinline void addScale3(const hkVector4& a, float s) {
        x += a.x * s; y += a.y * s; z += a.z * s;
    }
    __forceinline void subScale3(const hkVector4& a, float s) {
        x -= a.x * s; y -= a.y * s; z -= a.z * s;
    }
};

struct hkVelocity {
    char pad0[0x10];
    hkVector4 linVel;
    hkVector4 angVel;
    hkVector4 invInertia;
};

struct hkPairJacobian {
    hkVector4 normal;
    hkVector4 rAxN;
    hkVector4 rBxN;
    hkVector4 fNormal;
    hkVector4 fRAxN;
    hkVector4 fRBxN;
    float crossDiag;
};

static __forceinline float calcRelVel(const hkPairJacobian* j, const hkVector4& lin, const hkVector4& rAx, const hkVector4& rBx, const hkVelocity* a, const hkVelocity* b) {
    hkVector4 dLin, t0, t1, t2;
    dLin.setSub3(a->linVel, b->linVel);
    t0.setMul3(a->angVel, rAx);
    t1.setMul3(b->angVel, rBx);
    t2.setMul3(dLin, lin);
    t0.setAdd3(t0, t1);
    t0.setAdd3(t0, t2);
    return lin.w - (t0.x + t0.y + t0.z);
}

static __forceinline void applyImp(
    const hkVector4& lin, const hkVector4& rAx, const hkVector4& rBx,
    hkVelocity* a, hkVelocity* b, float imp)
{
    float ia = a->invInertia.w * imp;
    float ib = b->invInertia.w * imp;
    a->linVel.addScale3(lin, ia);
    b->linVel.subScale3(lin, ib);
    a->angVel.x += a->invInertia.x * imp * rAx.x;
    a->angVel.y += a->invInertia.y * imp * rAx.y;
    a->angVel.z += a->invInertia.z * imp * rAx.z;
    b->angVel.x += b->invInertia.x * imp * rBx.x;
    b->angVel.y += b->invInertia.y * imp * rBx.y;
    b->angVel.z += b->invInertia.z * imp * rBx.z;
}

// FUNCTION: 00c08fa0
void Physics_ApplyClampedContactImpulse(
    void* /*ctx*/, hkPairJacobian* jac, hkVelocity* a, hkVelocity* b, float* outImp)
{
    float v0 = calcRelVel(jac, jac->normal, jac->rAxN, jac->rBxN, a, b);
    float v1 = calcRelVel(jac, jac->fNormal, jac->fRAxN, jac->fRBxN, a, b);

    float imp0 = v1 * jac->crossDiag + v0 * jac->rBxN.w;
    float imp1 = v0 * jac->crossDiag + v1 * jac->fRBxN.w;

    if (imp0 <= 0.0f) {
        float impF = jac->fRAxN.w * v1;
        if (impF >= 0.0f) {
            applyImp(jac->fNormal, jac->fRAxN, jac->fRBxN, a, b, impF);
            outImp[1] += impF;
            return;
        }
    } else if (imp1 > 0.0f) {
        applyImp(jac->normal, jac->rAxN, jac->rBxN, a, b, imp0);
        outImp[0] += imp0;
        applyImp(jac->fNormal, jac->fRAxN, jac->fRBxN, a, b, imp1);
        outImp[1] += imp1;
        return;
    }

    float impN = v0 * jac->rAxN.w;
    if (impN > 0.0f) {
        applyImp(jac->normal, jac->rAxN, jac->rBxN, a, b, impN);
        outImp[0] += impN;
    }
}
