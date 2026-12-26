// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver row for a limit of sliding along an axis of a body.
// NAME: hkSolver_BuildLinLimitAtom
struct Vec4 { float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Body { Vec4 rows[3]; Vec4 m30; };
struct Atom { unsigned char t0, t1, idx, t3; float b, c; };
struct __declspec(align(16)) JacInfo { Vec4 a; Vec4 b; Vec4 c; float d0, d1; };

void Constraint_ComputeJacobianData(JacInfo* info, void* p2, void* p3);

// FUNCTION: 00be33f0
static __declspec(noinline) void Constraint_ComposeAndComputeJacobian(Atom* p1, Body* B, Body* A, void* p2, void* p3)
{
    JacInfo info;
    info.a = A->m30;
    info.b = B->m30;
    info.c = B->rows[p1->idx];
    info.d0 = p1->b;
    info.d1 = p1->c;
    Constraint_ComputeJacobianData(&info, p2, p3);
}

void Caller(Body* A, Body* B, Atom* p1, void* p2, void* p3)
{
    Constraint_ComposeAndComputeJacobian(p1, A, B, p2, p3);
    Constraint_ComposeAndComputeJacobian(p1, B, A, p3, p2);
}
