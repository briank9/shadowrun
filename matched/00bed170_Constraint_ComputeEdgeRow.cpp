// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing for one motor of a chain link: target against the speeds of both bodies, damped.
// NAME: hkPoweredChain_CalcMotorError
// Havok x87, relative velocity for a single edge row.
typedef float hkReal;
struct Scalar { hkReal value; Scalar(hkReal x) : value(x) {} };
class __declspec(align(16)) hkVector4 {
public:
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void mul4(Scalar s) { x *= s.value; y *= s.value; z *= s.value; w *= s.value; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
};
struct Body {
    char pad[0x20];
    hkVector4 m_vel;
    char pad2[0x20];
    hkVector4 m_origVel;
};
struct Info {
    char pad[0x40];
    hkReal m_f;
};
struct Jac {
    hkVector4 m_a;
    hkVector4 m_b;
};

struct Edge {
    hkReal coeffs[16];
};
struct Solver {
    const Info* info;
    char pad4[0x14 - 4];
    const Jac* jacobians;
    const int* offsets;
    const char* bodies;
    int pad20;
    const Edge* edges;
};
struct Output {
    hkReal pad[4];
    hkReal rows[4];
};

// FUNCTION: 00bed170
void Constraint_ComputeEdgeRow(int edge, int axis, const Solver* solver, Output* out)
{
    const int* offsets = solver->offsets + edge;
    int offsetA = offsets[0], offsetB = offsets[1];
    const Body* A = (const Body*)(solver->bodies + offsetA);
    const Body* B = (const Body*)(solver->bodies + offsetB);
    int index = 3 * edge + axis;
    const Edge& e = solver->edges[edge];
    const Jac* j = &solver->jacobians[index];
    hkReal s = e.coeffs[5 * axis + 4];
    hkVector4 dA; dA.setSub4(A->m_vel, A->m_origVel);
    hkVector4 dB; dB.setSub4(B->m_vel, B->m_origVel);
    hkVector4 mA; mA.setMul4(dA, j->m_a);
    hkVector4 mB; mB.setMul4(dB, j->m_b);
    hkVector4 sd; sd.setAdd4(mA, mB);
    hkVector4 vA = A->m_origVel;
    hkVector4 vB = B->m_origVel;
    hkVector4 nA; nA.setMul4(vA, j->m_a);
    hkVector4 nB; nB.setMul4(vB, j->m_b);
    hkVector4 sv; sv.setAdd4(nA, nB);
    hkReal f = s * solver->info->m_f;
    sv.mul4(f);
    sd.mul4(Scalar(e.coeffs[5 * axis + 5]));
    hkVector4 r4; r4.setAdd4(sd, sv);
    hkReal r = s * j->m_b.w - r4.horizontalAdd3();
    out[edge].rows[axis] = r;
}
