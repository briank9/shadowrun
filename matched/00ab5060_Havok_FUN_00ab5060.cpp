// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Physics] Fills a record of numbers from two others: some are copied, some multiplied by the second or third value of the other one. Probably: the settings of a constraint for the solver.
// NAME: hkConstraint_FillSolverRecord_00ab5060
// Havok block copy: d[0..4] = a-derived values scaled by b, c[7] = b[2]*a[0].
// Register-convention callee (d in ecx, b in edx, the pair p on the stack as two pointers).
// The pair-by-value parameter is what makes cl pass a and c on the stack (a 3-register form was 0%).

struct Pair2 { const float* a; float* c; };
void Havok_Caller_00ab5060(float* d, const float* b, Pair2 p);

// FUNCTION: 00ab5060
static __declspec(noinline) void Havok_Fn_00ab5060(float* d, const float* b, Pair2 p)
{
    float* c = p.c;
    const float* a = p.a;
    d[0] = a[2] * b[1];
    d[1] = a[3] * b[1];
    d[2] = a[1];
    d[3] = a[4];
    d[4] = a[5];
    c[7] = b[2] * a[0];
}

void Havok_Caller_00ab5060(float* d, const float* b, Pair2 p)
{
    Havok_Fn_00ab5060(d, b, p);
}
