// STATUS: MATCH (no-code self-assign knob `sumA.y = sumA.y;` flips the x87 x/y fadd order)
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row for turning two bodies about an axis, with its strength.
// NAME: hkSolver_BuildAngularRow
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    __forceinline void mul4(const hkVector4& v) { x *= v.x; y *= v.y; z *= v.z; w *= v.w; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
};
struct hkRotation {
    hkVector4 c0, c1, c2;
    __forceinline void rotate(const hkVector4& v, hkVector4& out) const {
        hkReal x = v(0);
        hkReal y = v(1);
        hkReal z = v(2);
        out.x = c0.x * x + c1.x * y + c2.x * z;
        out.y = c0.y * x + c1.y * y + c2.y * z;
        out.z = c0.z * x + c1.z * y + c2.z * z;
        out.w = 0.0f;
    }
};
struct hkVelocityAccumulator {
    char type;
    char identity;
    char pad[0x2e];
    hkVector4 invMasses;
    hkVector4 center;
    hkRotation coreFromWorld;
};
struct hkJacobian {
    hkVector4 angular0, angular1;
};

// FUNCTION: 00bdf280
void Physics_ComputeEffectiveMass(const hkVelocityAccumulator& a, const hkVelocityAccumulator& b,
                                  const hkVector4& axis, hkReal factor, hkJacobian& jac)
{
    if (a.identity)
        jac.angular0 = axis;
    else
        a.coreFromWorld.rotate(axis, jac.angular0);

    if (b.identity)
        jac.angular1.setNeg4(axis);
    else {
        hkVector4 negative;
        negative.setNeg4(axis);
        b.coreFromWorld.rotate(negative, jac.angular1);
    }

    hkVector4 sumA, sumB;
    sumA.setMul4(jac.angular0, jac.angular0);
    sumB.setMul4(jac.angular1, jac.angular1);
    sumA.mul4(a.invMasses);
    sumB.mul4(b.invMasses);
    sumA.add4(sumB);
    sumA.y = sumA.y;
    hkReal diagonal = sumA.horizontalAdd3() + 1.1920928955078125e-7f;
    jac.angular0.w = factor / diagonal;
}
