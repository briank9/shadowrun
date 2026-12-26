// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver row that keeps two bodies together along one axis of the second one.
// NAME: hkSolver_BuildLinearAtom
struct __declspec(align(16)) Vector {
    float x, y, z, w;

    void Set(const Vector& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
};
struct BodyFrame {
    Vector axes[3];
    Vector translation;
};
struct Constraint {
    unsigned char type, size, axis;
};
struct JacobianInput { Vector pivotA, pivotB, axis; };
struct SolverInput;
struct SolverOutput;
void ComputeJacobian(const JacobianInput&, SolverInput*, SolverOutput*);

// FUNCTION: 00be1970
static __declspec(noinline) void ApplyBodyFrame(const BodyFrame& a, const BodyFrame& b,
    const Constraint& constraint, SolverInput* input, SolverOutput* output)
{
    JacobianInput jac;
    jac.pivotA.Set(a.translation);
    jac.pivotB.Set(b.translation);
    jac.axis.Set(b.axes[constraint.axis]);
    ComputeJacobian(jac, input, output);
}

void ApplyConstraint(const BodyFrame& a, const BodyFrame& b, const Constraint& constraint,
    SolverInput* input, SolverOutput* output)
{
    ApplyBodyFrame(a, b, constraint, input, output);
}
