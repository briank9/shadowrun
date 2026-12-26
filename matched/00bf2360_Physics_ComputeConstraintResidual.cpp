// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along a turning solver row: target minus the present turning speed of both bodies.
// NAME: hkSolver_CalcAngularError
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    void setMul4(const hkVector4& a, const hkVector4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    float horizontalAdd3() const { return x + y + z; }
};
struct Jac { hkVector4 lin; hkVector4 ang; };
struct Body { hkVector4 pad[2]; hkVector4 v; };

// FUNCTION: 00bf2360
float Physics_ComputeConstraintResidual(const Jac* j, const Body* a, const Body* b)
{
    hkVector4 t1; t1.setMul4(j->lin, a->v);
    const Body* bb = b;
    hkVector4 t2; t2.setMul4(bb->v, j->ang);
    t1.add4(t2);
    float s = t1.horizontalAdd3();
    return j->ang.w - s;
}
