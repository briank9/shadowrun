// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Collects both points, an axis and two numbers and passes them on for a solver row. Probably: for a pulley.
// NAME: hkSolver_BuildPulleyAtom
struct Vec4 { float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Body { Vec4 m0; char pad_10[0x20]; Vec4 m30; };
struct Pt { float a, b, c; };
struct __declspec(align(16)) JacInfo { Vec4 a; Vec4 b; Vec4 c; float d0, d1; };

void Constraint_ComputeJacobianFrame(JacInfo* info, void* p2, void* p3);

// FUNCTION: 00be3480
static __declspec(noinline) void Constraint_CopyMatrixAndCompute(Pt* p1, Body* A, Body* B, void* p2, void* p3)
{
    JacInfo info;
    info.a = A->m30;
    info.b = B->m30;
    info.d0 = p1->b;
    info.d1 = p1->c;
    info.c = B->m0;
    Constraint_ComputeJacobianFrame(&info, p2, p3);
}

void Caller(Body* A, Body* B, Pt* p1, void* p2, void* p3)
{
    Constraint_CopyMatrixAndCompute(p1, A, B, p2, p3);
    Constraint_CopyMatrixAndCompute(p1, B, A, p3, p2);
}
