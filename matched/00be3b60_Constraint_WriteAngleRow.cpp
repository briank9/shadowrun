// STATUS: 99.7% improved from 99.3%: setCross nz2 b-leaf via a third ref to the same vector (setCross(b2, direction, B[axis]), bb(0)) + per-site dot3/mul4/setMul4 copies + hill-climbed self-assign/Pad knobs; left: nx1 a.y*b.z fld operand
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
typedef float hkReal;

__forceinline float Pad(float a) { float q = a; return q; }
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void setNeg4(const hkVector4& a) {
        x = -a.x; y = -a.y; z = -a.z; w = -a.w;
    }
    __forceinline float dot3S(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline float dot3C(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b, const hkVector4& bb) {
        const hkReal nx = a(1) * b(2) - a(2) * b(1);
        const hkReal ny = a(2) * b(0) - a(0) * b(2);
        const hkReal nz = a(0) * b(1) - a(1) * bb(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void setMul4A(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4B(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4A(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = J_(a.w * w); }
    __forceinline void mul4B(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = J_(a.w * w); }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
};

struct hkMatrix3 { hkVector4 col0, col1, col2; };

struct Body {
    char pad0;
    bool m_fixed;
    char pad2[0x2e];
    hkVector4 m_invMasses;
    hkVector4 m_com;
    hkMatrix3 m_invInertia;
};

struct SolverResult { float impulse; float position; };
struct QueryIn {
    float deltaTime, substep, velocityScale;
    char padC[0x30 - 0xc];
    Body* bodyA;
    Body* bodyB;
    char pad38[0x4c - 0x38];
    SolverResult* runtime;
};

struct ConstraintMotor;
struct MotorInput {
    float mass;
    const QueryIn* step;
    SolverResult last;
    float delta, error;
};
struct MotorOutput { float position, velocity, maxForce, minForce, tau, damping; };
struct AngularMotor {
    unsigned short type;
    unsigned char enabled, axis;
    short initializedOffset, previousOffset, limitOffset;
    float target;
    const ConstraintMotor* motor;
};
struct Jacobian {
    hkVector4 angularA, angularB;
};

extern const unsigned char g_axisOfs[];        // 00ff6ba0
float Math_Atan2Approx(float y, float x);      // 00b3f3d0
void Constraint_ComputeLimitValue(const ConstraintMotor*, const MotorInput*, MotorOutput*); // 00befd80

__forceinline void RotateDir(hkVector4& o, const hkMatrix3& r, const hkVector4& v)
{
    hkReal x = v.x, y = v.y, z = v.z;
    o.x = r.col0.x * x + r.col1.x * y + r.col2.x * z;
    o.y = r.col0.y * x + r.col1.y * y + r.col2.y * z;
    o.z = r.col0.z * x + r.col1.z * y + r.col2.z * z;
    o.w = 0.0f;
}

// FUNCTION: 00be3b60
static __declspec(noinline) void Constraint_WriteAngleRow(const QueryIn* in, const hkVector4* A,
    const hkVector4* B, float** cursor, const AngularMotor* atom)
{
    char* initialized = (char*)in->runtime + atom->initializedOffset;
    float* previous = (float*)((char*)in->runtime + atom->previousOffset);
    const ConstraintMotor* motor = atom->motor;
    if (motor && atom->enabled) {
        int axis = atom->axis;
        const hkVector4& a1 = *(const hkVector4*)((const char*)A + g_axisOfs[axis + 1]);
        const hkVector4& b2 = *(const hkVector4*)((const char*)B + g_axisOfs[axis + 2]);
        const hkVector4* bx = &B[axis];
        const hkVector4& direction = *bx;
        float sine = a1.dot3S(b2);
        hkVector4 cross;
        cross.setCross(b2, direction, B[axis]);
        cross.y = cross.y;
        cross.z = cross.z;
        float cosine = a1.dot3C(*J_(&cross));
        float angle = Math_Atan2Approx(sine, cosine);
        cross.z = Pad(cross.z);
        if (atom->limitOffset) {
            const SolverResult* limit = (SolverResult*)((char*)in->runtime + atom->limitOffset);
            float reference = -1.0 * limit->position;
            while (reference - angle > 3.1415927410125732)
                angle += 6.2831854820251465;
            while (angle - reference > 3.1415927410125732)
                angle -= 6.2831854820251465;
        }
        if (!*initialized)
            *previous = angle;

        MotorInput input;
        input.last.impulse = 0.0f;
        input.last.position = 0.0f;
        Jacobian* jac = (Jacobian*)*cursor;
        const hkVector4& dir = A[atom->axis];
        const Body* a = in->bodyA;
        const Body* b = in->bodyB;
        if (a->m_fixed)
            jac->angularA = dir;
        else
            RotateDir(jac->angularA, a->m_invInertia, dir);

        if (b->m_fixed) {
            jac->angularB.setNeg4(dir);
        } else {
            hkVector4 neg;
            neg.setNeg4(dir);
            RotateDir(jac->angularB, b->m_invInertia, neg);
        }

        hkVector4 t0, t1;
        t0.setMul4A(jac->angularA, jac->angularA);
        t1.setMul4B(jac->angularB, jac->angularB);
        t0.x = t0.x;
        t0.z = t0.z;
        t0.w = Pad(t0.w);
        t0.mul4A(a->m_invMasses);
        t1.mul4B(b->m_invMasses);
        t0.add4(t1);
        t0.y = Pad(t0.y);
        t1.y = t1.y;
        t1.z = Pad(t1.z);
        float sum = t0.x + t0.y + t0.z;
        sum += 1.1920928955078125e-7;
        float mass = 1.0f / sum;
        jac->angularA.w = mass;
        input.mass = mass;
        input.step = in;
        input.last = *in->runtime;
        input.delta = atom->target - *previous;
        input.error = *previous - angle;
        MotorOutput output;
        Constraint_ComputeLimitValue(motor, &input, &output);
        jac->angularB.w = in->velocityScale * output.position;
        float* record = *cursor;
        record[0] = float(record[0] + 1.1920928955078125e-7);
        *reinterpret_cast<unsigned char*>(record) = 0x0e;
        record += 16;
        record[-8] = output.maxForce * in->substep;
        record[-7] = output.minForce * in->substep;
        record[-6] = output.velocity;
        record[-5] = output.tau;
        record[-4] = output.damping;
        *cursor = record;
        if (*previous != atom->target || !*initialized) {
            *previous = atom->target;
            *initialized = 1;
        }
        cross.z = Pad(cross.z);
        cross.w = cross.w;
        t0.y = t0.y;
        t0.w = t0.w;
        t1.w = Pad(t1.w);
    } else {
        float* record = *cursor;
        ((unsigned char*)record)[4] = 1;
        record[0] = float(record[0] + 1.1920928955078125e-7);
        *reinterpret_cast<unsigned char*>(record) = 3;
        *cursor = record + 4;
    }
}

void BuildMotorRows(const QueryIn* in, const hkVector4* A, const hkVector4* B,
                    float** cursor, const AngularMotor* atom)
{
    Constraint_WriteAngleRow(in, A, B, cursor, atom);
    Constraint_WriteAngleRow(in, B, A, cursor, atom + 1);
}
