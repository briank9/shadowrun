// STATUS: 97.4% hkSolverBuildJacobianFromAtoms: all 27 atom cases checked against the assembly; 154 rows off in the masked instruction diff (80 real ones), 483 of 4,050 in check.py; left: x87 operand order in c18 c19 c20, case 12 offset registers, case 17 cl/dl, case 18 movsx/edx order
// NAME: hkSolverBuildJacobianFromAtoms
// DOES: [Physics] Havok joints: walks the list of building blocks ("atoms") of a joint, such as pivots, limits, friction and motors, and writes the solver rows for each of them.
// NOTE: needs the VS2005 RTM compiler: with SP1 the loop constants of the matrix products are not kept on the FP stack.
// left: order of x87 loads and stack slots; ragdoll motor (19) and pulley (20) schedule differently in places
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 hkSolverBuildJacobianFromAtoms(atoms, sizeOfAllAtoms, in, out). Block order in the exe = case order
// below (16 before 15). The bodies of the larger atoms are the same as in the stand-alone functions 00be3510 (14),
// 00be3700 (15), 00be3960 (16), 00be3b60 (18), 00be3ff0 (19), 00be4f80 (20), 00be57a0 (23), 00be59d0 (24),
// 00be5c00 (26) and 00be5eb0 (11).
#include <math.h>
typedef float hkReal;
namespace hkMath {
    __forceinline hkReal sqrt(hkReal r) { return sqrtf(r); }
    __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / sqrtf(r); }
}
struct hkMatrix3;
struct hkSimdReal { hkReal m_real; };

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void mul4(const hkReal& s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const hkReal nx = a(1) * b(2) - a(2) * b(1);
        const hkReal ny = a(2) * b(0) - a(0) * b(2);
        const hkReal nz = a(0) * b(1) - a(1) * b(0);
        x = nx; y = ny; z = nz; w = 0.0f;
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal horizontalAdd3() const { return x + y + z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
    __forceinline hkReal lengthInverse3() const { const hkReal l2 = lengthSquared3(); if (l2 != 0.0f) return hkMath::sqrtInverse(l2); return 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline hkReal normalizeWithLength3() {
        hkReal len = length3();
        hkReal inv = 1.0f / len;
        mul4(inv);
        return len;
    }
    __forceinline void setRotatedDir(const hkMatrix3& r, const hkVector4& v);
};

struct hkMatrix3 { hkVector4 c0, c1, c2; };
struct hkRotation : hkMatrix3 {
    __forceinline hkRotation() {}
    __forceinline hkRotation(const hkRotation& o) { c0 = o.c0; c1 = o.c1; c2 = o.c2; }
};
__forceinline void hkVector4::setRotatedDir(const hkMatrix3& r, const hkVector4& v) {
    const hkReal vx = v.x;
    const hkReal vy = v.y;
    const hkReal vz = v.z;
    x = r.c0.x * vx + r.c1.x * vy + r.c2.x * vz;
    y = r.c0.y * vx + r.c1.y * vy + r.c2.y * vz;
    z = r.c0.z * vx + r.c1.z * vy + r.c2.z * vz;
    w = 0.0f;
}
struct hkTransform { hkVector4 col[3]; hkVector4 t; };

struct BodyInfo {                                       // hkpVelocityAccumulator, 128 bytes
    char type;
    bool isFixed;                                       // core space equals world space
    char pad_2[0xe];
    hkVector4 velocity;                                 // +0x10
    hkVector4 angVelocity;                              // +0x20
    hkVector4 invMasses;                                // +0x30
    hkVector4 centerOfMass;                             // +0x40
    hkMatrix3 rot;                                      // +0x50
    BodyInfo& operator=(const BodyInfo& o);             // 00ad4a70
};
struct SolverResults {
    hkReal impulse, data;
    __forceinline SolverResults() { impulse = 0.0f; data = 0.0f; }
};

struct Out { char* schemas; };
struct QueryIn;
typedef void (*BuildFunc)(void* data, QueryIn* in, Out* out);

struct QueryIn {
    hkReal deltaTime;
    hkReal substepDeltaTime;
    hkReal rhsFactor;                                   // +0x08
    char pad_c[0x14];
    hkReal virtMassFactor;                              // +0x20
    char pad_24[0xc];
    const BodyInfo* bodyA;                              // +0x30
    const BodyInfo* bodyB;
    const hkTransform* transformA;
    const hkTransform* transformB;
    hkReal f40;
    hkReal f44;
    char pad_48[4];
    char* runtime;                                      // +0x4c
    int indexA;
    int indexB;
    char* f58;
    int f5c;
};

struct hkBool { char m; hkBool(bool b) : m(b) {} };

struct Atom { unsigned short type; };
struct BridgeAtom { unsigned short type; short pad; BuildFunc func; void* data; };
struct __declspec(align(16)) SetTransformsAtom { unsigned short type; char pad[0xe]; hkTransform a; hkTransform b; };
struct __declspec(align(16)) SetTranslationsAtom { unsigned short type; char pad[0xe]; hkVector4 a; hkVector4 b; };
struct __declspec(align(16)) SetRotationsAtom { unsigned short type; char pad[0xe]; hkRotation a; hkRotation b; };
struct StiffSpringAtom { unsigned short type; short pad; hkReal length; };
struct LinAtom { unsigned short type; unsigned char axisIndex; char pad; };
struct LinSoftAtom { unsigned short type; unsigned char axisIndex; char pad; hkReal tau; hkReal damping; };
struct LinLimitAtom { unsigned short type; unsigned char axisIndex; char pad; hkReal min; hkReal max; };
struct LinFrictionAtom { unsigned short type; unsigned char isEnabled; unsigned char frictionAxis; hkReal maxFrictionForce; };
struct LinMotorAtom { unsigned short type; unsigned char isEnabled; unsigned char motorAxis; short initializedOffset; short previousTargetPositionOffset; hkReal targetPosition; void* motor; };
struct Ang2dAtom { unsigned short type; unsigned char freeRotationAxis; char pad; };
struct AngAtom { unsigned short type; unsigned char firstConstrainedAxis; unsigned char numConstrainedAxes; };
struct AngLimitAtom { unsigned short type; unsigned char isEnabled; unsigned char limitAxis; hkReal minAngle; hkReal maxAngle; hkReal angularLimitsTauFactor; };
struct ConeLimitAtom { unsigned short type; unsigned char isEnabled; unsigned char twistAxisInA; unsigned char refAxisInB; unsigned char angleMeasurementMode; char pad[2]; hkReal minAngle; hkReal maxAngle; hkReal angularLimitsTauFactor; };
struct TwistLimitAtom { unsigned short type; unsigned char isEnabled; unsigned char twistAxis; unsigned char refAxis; char pad[3]; hkReal minAngle; hkReal maxAngle; hkReal angularLimitsTauFactor; };
struct AngFrictionAtom { unsigned short type; unsigned char isEnabled; unsigned char firstFrictionAxis; unsigned char numFrictionAxes; char pad[3]; hkReal maxFrictionTorque; };
struct AngMotorAtom { unsigned short type; unsigned char isEnabled; unsigned char motorAxis; short initializedOffset; short previousTargetAngleOffset; short correspondingAngLimitSolverResultOffset; short pad; hkReal targetAngle; void* motor; };
struct RagdollMotorAtom { unsigned short type; unsigned char isEnabled; char pad; short initializedOffset; short previousTargetAnglesOffset; char pad8[8]; hkRotation target; void* motors[3]; };
struct __declspec(align(16)) PulleyAtom { unsigned short type; char pad[0xe]; hkVector4 fixedPivotA; hkVector4 fixedPivotB; hkReal ropeLength; hkReal leverageOnBodyB; };
struct ModifierAtom { unsigned short type; char pad[0xe]; char pad10[2]; unsigned short childSize; const Atom* child; char pad18[8]; };
struct SoftContactAtom { ModifierAtom m; hkReal tau; hkReal maxAcceleration; };
struct MassChangerAtom { ModifierAtom m; };
struct ViscousAtom { ModifierAtom m; hkReal velocityFactor; hkReal angularFactor; };
struct MovingSurfaceAtom { ModifierAtom m; hkVector4 velocity; };
struct ContactAtom { unsigned short type; unsigned short sizeOfAllAtoms; unsigned short numContactPoints; unsigned short numReservedContactPoints; char pad[0x38]; hkVector4 normal; };
struct ContactPoint { char pad[0x1c]; hkReal distance; };
struct ContactProps { char pad[0x10]; hkReal maxImpulse; };

struct Info3 { hkVector4 a; hkVector4 b; hkVector4 c; };
struct Info3f { hkVector4 a; hkVector4 b; hkVector4 c; hkReal f0; hkReal f1; };
struct FricInfo { hkVector4 pivot; hkVector4 axis; hkReal maxForce; char* runtime; };
struct AngFricInfo { const hkVector4* axes; char* runtime; hkReal maxTorque; int numAxes; };
struct MotorIn { hkReal virtualMass; const QueryIn* in; SolverResults last; hkReal deltaTarget; hkReal positionError; };
struct MotorOut { hkReal position, velocity, maxForce, minForce, tau, damping; };
struct AngInfo { hkVector4 axis; hkReal min; hkReal max; hkReal angle; hkReal tau; };
#define ANGULAR_DIAG \
    __forceinline hkReal getAngularDiag(const BodyInfo& a, const BodyInfo& b) const { \
        hkVector4 t0; t0.setMul4(angular[0], angular[0]); \
        hkVector4 t1; t1.setMul4(angular[1], angular[1]); \
        t0.mul4(a.invMasses); \
        t1.mul4(b.invMasses); \
        t0.add4(t1); \
        return t0.horizontalAdd3(); \
    }
struct AngJacobian { hkVector4 angular[2]; ANGULAR_DIAG };
struct Lin2Jacobian { hkVector4 linear[2]; hkVector4 angular[2]; ANGULAR_DIAG };

extern const hkVector4 g_vectorX;   // 0x1164200
extern const float g_epsF;          // 1.1920929e-07 (0xf30dc4)
extern const float g_angleSign[];   // 0xff6bc0
extern const float g_angleOfs[];    // 0xff6bb8
extern const float g_axisSign[];    // 0xff6bc4
extern const unsigned char g_nextOfs[];   // 0xff6ba0

void BuildBallSocket(const QueryIn& in, const hkTransform& a, const hkTransform& b, Out& out);
void BuildStiffSpring(const Info3& info, const QueryIn& in, Out& out, hkReal delta);
void BuildLinear(const Info3& info, const QueryIn& in, Out& out);
void BuildLinearSoft(const Info3f& info, const QueryIn& in, Out& out);
void BuildLinearLimit(const Info3f& info, const QueryIn& in, Out& out);
void BuildLinearFriction(const FricInfo& info, const QueryIn& in, Out& out);
void MotorPrepare(const hkVector4& axis, const hkVector4& pivot, const QueryIn& in, char* schema, MotorIn* mi);
void MotorCalc(void* motor, MotorIn* mi, MotorOut* mo);
void MotorBuild(MotorOut* mo, const QueryIn& in, char* schema, Out& out);
void BuildAngular(const Info3& info, const QueryIn& in, Out& out);
void BuildAngularFriction(const AngFricInfo& info, const QueryIn& in, Out& out);
void MatrixMul(hkRotation& out, const hkTransform& a, const hkRotation& b);   // 00b41c70
void ContactBuild(const Atom* c, const QueryIn& in, hkBool first, Out& out);
void ViscousClear(void* p);
void WriteTwoVec4(const hkVector4& a, const hkVector4& b, Out& out);
void WriteType16(const hkVector4& v, int flip, Out& out);
hkReal Atan2Approx(hkReal y, hkReal x);
void hkSolverBuildJacobianFromAtoms(const Atom* atoms, int size, const QueryIn* pin, Out* out);

static __forceinline void SetTransformedPos(hkVector4& o, const hkTransform& t, const hkVector4& v)
{
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    o(0) = t.col[0](0) * v0 + t.col[1](0) * v1 + t.col[2](0) * v2 + t.t(0);
    o(1) = t.col[0](1) * v0 + t.col[1](1) * v1 + t.col[2](1) * v2 + t.t(1);
    o(2) = t.col[0](2) * v0 + t.col[1](2) * v1 + t.col[2](2) * v2 + t.t(2);
    o(3) = 0;
}

static __forceinline void setMul3(hkVector4& o, const hkRotation& r, const hkVector4& v)
{
    hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
    o(0) = r.c0(0) * v0 + r.c1(0) * v1 + r.c2(0) * v2;
    o(1) = r.c0(1) * v0 + r.c1(1) * v1 + r.c2(1) * v2;
    o(2) = r.c0(2) * v0 + r.c1(2) * v1 + r.c2(2) * v2;
    o(3) = 0;
}

static __forceinline void MulRot4(hkTransform& out, const hkTransform& a, const hkVector4* b)
{
    hkRotation unaliased = *(const hkRotation*)&a;
    int i = 4 - 1;
    do
        setMul3(out.col[i], unaliased, b[i]);
    while (--i >= 0);
}

static __forceinline void CopyT(hkTransform& o, const hkTransform& a)
{
    hkVector4 c0 = a.col[0];
    hkVector4 c1 = a.col[1];
    hkVector4 c2 = a.col[2];
    hkVector4 t = a.t;
    o.col[0] = c0;
    o.col[1] = c1;
    o.col[2] = c2;
    o.t = t;
}

static __forceinline void EmitHeader(QueryIn* s, Out* e, char* f, unsigned char c)
{
    float* pf = (float*)e->schemas;
    int k = s->indexB;
    int j = s->indexA;
    *pf = (float)(*pf + 1.1920928955078125e-7);
    ((short*)pf)[2] = (short)j;
    *(char**)(pf + 2) = f;
    ((short*)pf)[3] = (short)k;
    *(unsigned char*)pf = 1;
    *((unsigned char*)pf + 1) = c;
    e->schemas = (char*)(pf + 4);
}

static __declspec(noinline) void Emit(QueryIn* s, Out* e, char* f, unsigned char c)
{
    float* pf = (float*)e->schemas;
    float cur = *pf;
    int v54 = s->indexB;
    float nv = cur + 1.1920928955078125e-7;
    *(short*)(pf + 1) = (short)s->indexA;
    *pf = nv;
    *(char**)(pf + 2) = f;
    unsigned char cc = c;
    *(short*)((char*)pf + 6) = (short)v54;
    *(unsigned char*)pf = 1;
    *((unsigned char*)pf + 1) = cc;
    e->schemas = (char*)(pf + 4);
}

static __forceinline void WriteNop(Out* out, unsigned char n)
{
    float* s = (float*)out->schemas;
    *s = *s + 1.1920928955078125e-7;
    ((unsigned char*)s)[4] = n;
    *(unsigned char*)s = 3;
    out->schemas = (char*)(s + 4);
}

static __forceinline const Atom* FindContact(const Atom* c)
{
    while (c->type >= 0x17)
        c = ((const ModifierAtom*)c)->child;
    return c;
}

static __forceinline void BuildChild(const ModifierAtom* m, QueryIn& inCopy, Out* out)
{
    int childSize = m->childSize;
    const Atom* child = m->child;
    if (child->type == 0x16)
        ContactBuild(child, inCopy, hkBool(true), *out);
    else
        hkSolverBuildJacobianFromAtoms(child, childSize, &inCopy, out);
}

// 00be2be0, without the inverse
static __forceinline hkReal angularBegin(const hkVector4& axis, const QueryIn& in, AngJacobian* jac)
{
    const BodyInfo* a = in.bodyA;
    const BodyInfo* b = in.bodyB;
    if (a->isFixed) jac->angular[0] = axis;
    else jac->angular[0].setRotatedDir(a->rot, axis);
    if (b->isFixed) jac->angular[1].setNeg4(axis);
    else {
        hkVector4 neg; neg.setNeg4(axis);
        jac->angular[1].setRotatedDir(b->rot, neg);
    }
    const hkReal sum = jac->getAngularDiag(*a, *b);
    return hkReal(sum + 1.1920928955078125e-07);
}

static __forceinline void BuildAngLimit(const AngInfo& info, const QueryIn& in, Out* out)
{
    AngJacobian* jac = (AngJacobian*)out->schemas;
    hkReal diag = angularBegin(info.axis, in, jac);
    out->schemas = (char*)jac + 0x30;
    hkReal* s = (hkReal*)jac;
    const hkReal tau = info.tau;
    s[3] = tau / diag;
    const hkReal f = -in.rhsFactor;
    s[7] = info.angle * f;
    s[8] = info.min * f * tau;
    s[9] = info.max * f * tau;
    s[10] = tau;
    s[0] = hkReal(s[0] + 1.1920928955078125e-07);
    *(unsigned char*)s = 0xc;
}

static __forceinline void motorBegin(const hkVector4& axis, const QueryIn& in, AngJacobian* jac, hkReal* virtMass)
{
    hkReal inv = 1.0f / angularBegin(axis, in, jac);
    jac->angular[0].w = inv;
    *virtMass = inv;
}

// 00be3010
static __forceinline void motorEnd(const MotorOut& mo, const QueryIn& in, AngJacobian* jac, Out* out)
{
    jac->angular[1].w = in.rhsFactor * mo.position;
    hkReal* record = (hkReal*)out->schemas;
    record[0] = hkReal(record[0] + 1.1920928955078125e-07);
    *(unsigned char*)record = 14;
    record += 16;
    record[-8] = mo.maxForce * in.substepDeltaTime;
    record[-7] = mo.minForce * in.substepDeltaTime;
    out->schemas = (char*)record;
    record[-6] = mo.velocity;
    record[-5] = mo.tau;
    record[-4] = mo.damping;
}

// 00be3510
static __forceinline int angLimitBegin(const QueryIn& q, const hkVector4* A, const hkVector4* B, AngInfo& o, const AngLimitAtom* atom)
{
    if (atom->isEnabled) {
        int axis = atom->limitAxis;
        int o1 = g_nextOfs[axis + 1];
        int o2 = g_nextOfs[axis + 2];
        o.tau = q.f40 * atom->angularLimitsTauFactor;
        o.axis = A[axis];
        hkVector4 a1, cr; a1 = *(const hkVector4*)((const char*)A + o1);
        hkVector4 b2; b2 = *(const hkVector4*)((const char*)B + o2);
        hkVector4 bx; bx = B[axis];
        o.min = atom->minAngle;
        o.max = atom->maxAngle;
        cr.setCross(b2, bx);
        o.angle = Atan2Approx(a1.dot3(b2), a1.dot3(cr));
        hkReal target = -1.0 * ((hkReal*)q.runtime)[1];
        while (target - o.angle > 3.14159265358979323846) o.angle += 6.28318530717958647692;
        while (o.angle - target > 3.14159265358979323846) o.angle -= 6.28318530717958647692;
        return 0;
    }
    return 1;
}

// 00be3960
static __forceinline int coneLimitBegin(const QueryIn& q, const hkVector4* A, const hkVector4* B, const ConeLimitAtom* atom, AngInfo& o)
{
    const hkVector4& a = A[atom->twistAxisInA];
    const hkVector4& b = B[atom->refAxisInB];
    hkVector4 c;
    c.setCross(a, b);
    hkReal lenSq = c.lengthSquared3();
    if (lenSq < 1.1920928955078125e-07f)
        return 1;
    unsigned sel = atom->angleMeasurementMode;
    hkReal cosA = a.dot3(b);
    hkReal sinA = (hkReal)::sqrt((double)lenSq);
    hkReal ang = Atan2Approx(sinA, cosA) * g_angleSign[sel] + g_angleOfs[sel];
    const float* sign = g_axisSign - atom->angleMeasurementMode;
    o.tau = q.f40 * atom->angularLimitsTauFactor;
    c.mul4(1.0f / sinA);
    o.axis.setMul4(*sign, c);
    o.angle = ang;
    o.min = atom->minAngle;
    o.max = atom->maxAngle;
    return 0;
}

// angle about the axis halfway between the two twist axes; halfLen is the cosine of half the swing
static __forceinline void twistAngle(const hkVector4& a, const hkVector4& b, const hkVector4& c, const hkVector4& d,
                                     hkVector4& axis, hkReal& angle, hkReal& halfLen)
{
    hkVector4 t;
    t.setAdd4(a, b);
    hkReal len = t.length3();
    if (len > 1e-16) {
        halfLen = len * 0.5;
        t.mul4(1.0f / len);
    } else {
        halfLen = 0.0f;
        t = b;
    }
    hkVector4 f[3];
    f[0] = t;
    f[1].setCross(t, d);
    f[2].setCross(f[1], t);
    hkReal sn = c.dot3(f[1]);
    hkReal cs = c.dot3(f[2]);
    angle = Atan2Approx(sn, cs);
    axis = f[0];
}

static __forceinline void calcAngle(const hkVector4& tA, const hkVector4& tB, const hkVector4& perpA, const hkVector4& perpB,
                                    hkVector4& axis, hkReal& angle)
{
    axis.setAdd4(tA, tB);
    hkReal len = axis.length3();
    if (len > 1e-16f) axis.mul4(1.0f / len);
    else axis = tB;
    hkVector4 f[3];
    f[0] = axis;
    f[1].setCross(axis, perpB);
    f[2].setCross(f[1], f[0]);
    const hkReal s = perpA.dot3(f[1]);
    const hkReal c = perpA.dot3(f[2]);
    angle = Atan2Approx(s, c);
}

struct PulleyInfo { hkVector4 pivA, pivB, fixA, fixB; hkReal ropeLength, leverageOnBodyB; };
struct PulleyRow { hkVector4 unused, pivA, pivB, dirA, dirB, fixA, fixB; hkReal ropeLength, leverageOnBodyB, rhsFactor, virtMassFactor; };

static __forceinline void setAngular(hkVector4& o, const BodyInfo& body, const hkVector4& v)
{
    if (body.isFixed) { o.x = v.x; o.y = v.y; o.z = v.z; o.w = 0.0f; }
    else o.setRotatedDir(body.rot, v);
}

static __forceinline void pulleyBuild(const PulleyRow& r, const BodyInfo& a, const BodyInfo& b, Lin2Jacobian* jac, Out* out)
{
    hkVector4 linB; linB.setMul4(r.leverageOnBodyB, r.dirB);
    jac->linear[0] = r.dirA;
    jac->linear[1] = linB;
    hkVector4 rA; rA.setSub4(r.pivA, a.centerOfMass);
    hkVector4 rB; rB.setSub4(r.pivB, b.centerOfMass);
    { hkVector4 c; c.setCross(rA, r.dirA); setAngular(jac->angular[0], a, c); }
    { hkVector4 c; c.setCross(linB, rB); setAngular(jac->angular[1], b, c); }
    const hkReal lev2 = r.leverageOnBodyB * r.leverageOnBodyB;
    const hkReal linDiag = hkReal(lev2 * b.invMasses.w + a.invMasses.w + 1.1920928955078125e-07);
    const hkReal diag = linDiag + jac->getAngularDiag(a, b);
    jac->angular[0].w = r.virtMassFactor / diag;
    hkVector4 dA; dA.setSub4(r.fixA, r.pivA);
    hkVector4 dB; dB.setSub4(r.pivB, r.fixB);
    const hkReal length = dA.length3() + dB.length3() * r.leverageOnBodyB;
    hkReal error = length - r.ropeLength;
    const hkReal& e = error;                            // as in the matched stand-alone copy 00be4f80: the jacobian end is stored after the length
    out->schemas = (char*)(jac + 1);
    jac->linear[0].w = e * r.rhsFactor;
    jac->linear[0].x = hkReal(jac->linear[0].x + 1.1920928955078125e-07);
    *(unsigned char*)jac = 10;
}

static __forceinline void pulleyBegin(const PulleyInfo& info, const QueryIn& in, Out* out)
{
    Lin2Jacobian* jac = (Lin2Jacobian*)out->schemas;
    PulleyRow r;
    r.dirA.setSub4(info.fixA, info.pivA);
    r.dirB.setSub4(info.pivB, info.fixB);
    if (r.dirA.lengthSquared3() > 1.1920929e-07f) r.dirA.normalize3();
    else r.dirA = g_vectorX;
    if (r.dirB.lengthSquared3() > 1.1920929e-07f) r.dirB.normalize3();
    else r.dirB.setNeg4(g_vectorX);
    r.pivA = info.pivA;
    r.pivB = info.pivB;
    r.fixA = info.fixA;
    r.fixB = info.fixB;
    r.ropeLength = info.ropeLength;
    r.leverageOnBodyB = info.leverageOnBodyB;
    r.rhsFactor = in.rhsFactor;
    r.virtMassFactor = in.virtMassFactor;
    pulleyBuild(r, *in.bodyA, *in.bodyB, jac, out);
}

static __forceinline void addRuntime(QueryIn& in, int n)
{
    in.runtime += n;
    in.f58 += n;
}

// FUNCTION: 00be6010 ?hkSolverBuildJacobianFromAtoms@@YAXPBUAtom@@HPBUQueryIn@@PAUOut@@@Z
void hkSolverBuildJacobianFromAtoms(const Atom* atoms, int size, const QueryIn* pin, Out* out)
{
    QueryIn in = *pin;
    const char* end = (const char*)atoms + size;
    hkTransform localA;
    CopyT(localA, *in.transformA);
    hkTransform localB;
    CopyT(localB, *in.transformB);
    EmitHeader(&in, out, in.runtime, 8);

    const char* p = (const char*)atoms;
    while (p < end)
    {
        int n;
        AngInfo limitInfo;
        int ignoreRow;
again:
        switch (((const Atom*)p)->type)
        {
        case 0:
            p = (const char*)(((unsigned)p + 15) & ~15u);
            goto again;
        case 1:
        {
            const BridgeAtom* a = (const BridgeAtom*)p;
            out->schemas -= 16;
            a->func(a->data, &in, out);
            p += sizeof(BridgeAtom);
            n = 0xc3500;
            addRuntime(in, n);
            break;
        }
        case 2:
        {
            const SetTransformsAtom* a = (const SetTransformsAtom*)p;
            MulRot4(localA, *in.transformA, &a->a.col[0]);
            const hkVector4& tA = in.transformA->t; localA.t.add4(tA);
            MulRot4(localB, *in.transformB, &a->b.col[0]);
            const hkVector4& tB = in.transformB->t; localB.t.add4(tB);
            p += sizeof(SetTransformsAtom);
            break;
        }
        case 3:
        {
            const SetTranslationsAtom* a = (const SetTranslationsAtom*)p;
            SetTransformedPos(localA.t, *in.transformA, a->a);
            SetTransformedPos(localB.t, *in.transformB, a->b);
            p += sizeof(SetTranslationsAtom);
            break;
        }
        case 4:
        {
            const SetRotationsAtom* a = (const SetRotationsAtom*)p;
            MulRot4(localA, *in.transformA, &a->a.c0);
            MulRot4(localB, *in.transformB, &a->b.c0);
            p += 0x70;
            break;
        }
        case 5:
            BuildBallSocket(in, localA, localB, *out);
            p += 2;
            n = 0x18;
            addRuntime(in, n);
            break;
        case 6:
        {
            const StiffSpringAtom* a = (const StiffSpringAtom*)p;
            Info3 info;
            info.a = localA.t;
            info.b = localB.t;
            hkVector4 d;
            d.setSub4(localA.t, localB.t);
            hkReal len = d.normalizeWithLength3();
            if (len > 0.0f)
                info.c = d;
            else
            {
                info.c = g_vectorX;
                len = 0.0f;
            }
            BuildStiffSpring(info, in, *out, a->length - len);
            p += 8;
            n = 8;
            addRuntime(in, n);
            break;
        }
        case 7:
        {
            const LinAtom* a = (const LinAtom*)p;
            Info3 info;
            info.a = localA.t;
            info.b = localB.t;
            info.c = localB.col[a->axisIndex];
            BuildLinear(info, in, *out);
            p += 4;
            n = 8;
            addRuntime(in, n);
            break;
        }
        case 8:
        {
            const LinSoftAtom* a = (const LinSoftAtom*)p;
            Info3f info;
            info.a = localA.t;
            info.b = localB.t;
            info.c = localB.col[a->axisIndex];
            info.f0 = a->tau;
            info.f1 = a->damping;
            BuildLinearSoft(info, in, *out);
            p += 0xc;
            n = 8;
            addRuntime(in, n);
            break;
        }
        case 9:
        {
            const LinLimitAtom* a = (const LinLimitAtom*)p;
            Info3f info;
            info.a = localA.t;
            info.b = localB.t;
            info.f0 = a->min;
            info.f1 = a->max;
            info.c = localB.col[0];
            BuildLinearLimit(info, in, *out);
            p += 0xc;
            n = 8;
            addRuntime(in, n);
            break;
        }
        case 10:
        {
            const LinFrictionAtom* a = (const LinFrictionAtom*)p;
            if (a->isEnabled && a->maxFrictionForce > 0.0f)
            {
                FricInfo info;
                info.pivot = localA.t;
                info.runtime = in.runtime;
                info.axis = localB.col[a->frictionAxis];
                info.maxForce = a->maxFrictionForce;
                BuildLinearFriction(info, in, *out);
            }
            else
                WriteNop(out, 1);
            p += 8;
            n = 8;
            addRuntime(in, n);
            break;
        }
        case 11:
        {
            const LinMotorAtom* a = (const LinMotorAtom*)p;
            bool& initialized = *(bool*)(in.runtime + a->initializedOffset);
            hkReal& prevTarget = *(hkReal*)(in.runtime + a->previousTargetPositionOffset);
            void* motor;
            if (a->isEnabled && (motor = a->motor) != 0)
            {
                if (!initialized)
                    prevTarget = a->targetPosition;
                char* schema = out->schemas;
                const hkVector4& axis = localB.col[a->motorAxis];
                MotorIn mi;
                MotorPrepare(axis, localA.t, in, schema, &mi);
                hkVector4 d;
                d.setSub4(localA.t, localB.t);
                mi.in = &in;
                mi.last = *(SolverResults*)in.runtime;
                mi.deltaTarget = a->targetPosition - prevTarget;
                mi.positionError = prevTarget - localB.col[a->motorAxis].dot3(d);
                MotorOut mo;
                MotorCalc(motor, &mi, &mo);
                MotorBuild(&mo, in, schema, *out);
                if (prevTarget != a->targetPosition || !initialized)
                {
                    prevTarget = a->targetPosition;
                    initialized = true;
                }
            }
            else
                WriteNop(out, 1);
            p += 0x10;
            n = 8;
            addRuntime(in, n);
            break;
        }
        case 12:
        {
            const Ang2dAtom* a = (const Ang2dAtom*)p;
            int f = a->freeRotationAxis;
            int o1 = g_nextOfs[f + 1];
            int o2 = g_nextOfs[f + 2];
            const hkVector4* p1 = (const hkVector4*)((const char*)&localB + o1);
            const hkVector4* p2 = (const hkVector4*)((const char*)&localB + o2);
            const hkVector4& axisA = localA.col[f];
            Info3 info;
            info.a = axisA;
            info.c = *p1;
            info.b = *p2;
            BuildAngular(info, in, *out);
            info.c = *p2;
            info.b.setNeg4(*p1);
            BuildAngular(info, in, *out);
            p += 4;
            n = 0x10;
            addRuntime(in, n);
            break;
        }
        case 13:
        {
            const AngAtom* a = (const AngAtom*)p;
            for (int i = a->firstConstrainedAxis; i < a->firstConstrainedAxis + a->numConstrainedAxes; i++)
            {
                Info3 info;
                info.b = *(const hkVector4*)((const char*)&localA + g_nextOfs[i]);
                info.a = *(const hkVector4*)((const char*)&localA + g_nextOfs[i + 1]);
                info.c = *(const hkVector4*)((const char*)&localB + g_nextOfs[i + 2]);
                BuildAngular(info, in, *out);
            }
            p += 4;
            addRuntime(in, a->numConstrainedAxes * 8);
            break;
        }
        case 14:
        {
            ignoreRow = angLimitBegin(in, localA.col, localB.col, limitInfo, (const AngLimitAtom*)p);
            p += 0x10;
            in.runtime += 8;
            in.f58 += 8;
            goto angLimit;
        }
        case 16:
        {
            ignoreRow = coneLimitBegin(in, localA.col, localB.col, (const ConeLimitAtom*)p, limitInfo);
            p += 0x14;
            in.runtime += 8;
            in.f58 += 8;
        angLimit:
            if (ignoreRow) { WriteNop(out, 1); break; }
            goto angRow;
        }
        case 15:
        {
            const TwistLimitAtom* a = (const TwistLimitAtom*)p;
            limitInfo.min = a->minAngle;
            limitInfo.max = a->maxAngle;
            hkSimdReal halfLen;
            twistAngle(localA.col[a->twistAxis], localB.col[a->twistAxis], localA.col[a->refAxis], localB.col[a->refAxis],
                       limitInfo.axis, limitInfo.angle, halfLen.m_real);
            limitInfo.tau = in.f40 * a->angularLimitsTauFactor * halfLen.m_real * halfLen.m_real;
            p += 0x14;
            in.runtime += 8;
            in.f58 += 8;
        angRow:
            BuildAngLimit(limitInfo, in, out);
            break;
        }
        case 17:
        {
            const AngFrictionAtom* a = (const AngFrictionAtom*)p;
            if (a->isEnabled && a->maxFrictionTorque != 0.0f)
            {
                AngFricInfo info;
                info.maxTorque = a->maxFrictionTorque;
                info.axes = &localA.col[a->firstFrictionAxis];
                info.numAxes = a->numFrictionAxes;
                info.runtime = in.runtime;
                BuildAngularFriction(info, in, *out);
            }
            else
            {
                char* s = out->schemas;
                s[4] = a->numFrictionAxes;
                *(hkReal*)s = hkReal(*(hkReal*)s + 1.1920928955078125e-7);
                *(unsigned char*)s = 3;
                out->schemas = s + 0x10;
            }
            p += 0xc;
            n = a->numFrictionAxes * 8;
            addRuntime(in, n);
            break;
        }
        case 18:
        {
            const AngMotorAtom* a = (const AngMotorAtom*)p;
            char* initialized = in.runtime + a->initializedOffset;
            hkReal* prevTarget = (hkReal*)(in.runtime + a->previousTargetAngleOffset);
            void* motor = a->motor;
            if (motor && a->isEnabled)
            {
                int axis = a->motorAxis;
                const hkVector4& a1 = *(const hkVector4*)((const char*)&localA + g_nextOfs[axis + 1]);
                const hkVector4& b2 = *(const hkVector4*)((const char*)&localB + g_nextOfs[axis + 2]);
                const hkVector4& bx = localB.col[axis];
                hkReal sine = a1.dot3(b2);
                hkVector4 cross;
                cross.setCross(b2, bx);
                hkReal angle = Atan2Approx(sine, a1.dot3(cross));
                if (a->correspondingAngLimitSolverResultOffset)
                {
                    hkReal reference = -1.0 * ((const hkReal*)(in.runtime + a->correspondingAngLimitSolverResultOffset))[1];
                    while (reference - angle > 3.1415927410125732) angle += 6.2831854820251465;
                    while (angle - reference > 3.1415927410125732) angle -= 6.2831854820251465;
                }
                if (!*initialized)
                    *prevTarget = angle;
                MotorIn mi;
                AngJacobian* jac = (AngJacobian*)out->schemas;
                const hkVector4& dir = localA.col[a->motorAxis];
                motorBegin(dir, in, jac, &mi.virtualMass);
                mi.in = &in;
                mi.last = *(const SolverResults*)in.runtime;
                mi.deltaTarget = a->targetAngle - *prevTarget;
                mi.positionError = *prevTarget - angle;
                MotorOut mo;
                MotorCalc(motor, &mi, &mo);
                motorEnd(mo, in, jac, out);
                if (*prevTarget != a->targetAngle || !*initialized)
                {
                    *prevTarget = a->targetAngle;
                    *initialized = 1;
                }
            }
            else
                WriteNop(out, 1);
            p += 0x14;
            n = 8;
            addRuntime(in, n);
            break;
        }
        case 19:
        {
            const RagdollMotorAtom* a = (const RagdollMotorAtom*)p;
            bool* initialized = (bool*)(in.runtime + a->initializedOffset);
            hkReal* prev = (hkReal*)(in.runtime + a->previousTargetAnglesOffset);
            if (a->isEnabled)
            {
                hkRotation target; MatrixMul(target, *in.transformB, a->target);
                MotorIn mi;
                mi.in = &in;
                const int twistAxis[3] = { 0, 1, 2 };
                const int perpAxis[3] = { 1, 0, 0 };
                for (int i = 0; i < 3; i++)
                {
                    void* motor = a->motors[i];
                    if (motor)
                    {
                        hkVector4 axisCur, axis;
                        hkSimdReal angle;
                        hkSimdReal targetAngle;
                        calcAngle(localA.col[twistAxis[i]], localB.col[twistAxis[i]], localA.col[perpAxis[i]], localB.col[perpAxis[i]], axisCur, angle.m_real);
                        calcAngle((&target.c0)[twistAxis[i]], localB.col[twistAxis[i]], (&target.c0)[perpAxis[i]], localB.col[perpAxis[i]], axis, targetAngle.m_real);
                        if (!initialized[i]) { prev[i] = angle.m_real; initialized[i] = true; }
                        AngJacobian* jac = (AngJacobian*)out->schemas;
                        motorBegin(axis, in, jac, &mi.virtualMass);
                        mi.last = ((const SolverResults*)in.runtime)[i];
                        mi.deltaTarget = targetAngle.m_real - prev[i];
                        mi.positionError = prev[i] - angle.m_real;
                        MotorOut mo;
                        MotorCalc(motor, &mi, &mo);
                        motorEnd(mo, in, jac, out);
                        if (prev[i] != targetAngle.m_real) prev[i] = targetAngle.m_real;
                    }
                    else
                        WriteNop(out, 1);
                }
            }
            else
                WriteNop(out, 3);
            p += 0x50;
            n = 0x18;
            addRuntime(in, n);
            break;
        }
        case 20:
        {
            const PulleyAtom* a = (const PulleyAtom*)p;
            PulleyInfo info;
            info.pivA = localA.t;
            info.pivB = localB.t;
            info.fixA = a->fixedPivotA;
            info.fixB = a->fixedPivotB;
            info.ropeLength = a->ropeLength;
            info.leverageOnBodyB = a->leverageOnBodyB;
            pulleyBegin(info, in, out);
            p += 0x40;
            n = 8;
            addRuntime(in, n);
            break;
        }
        case 23:
        {
            const SoftContactAtom* a = (const SoftContactAtom*)p;
            out->schemas -= 16;
            hkReal f = a->tau;
            QueryIn inCopy = in;
            inCopy.virtMassFactor = in.virtMassFactor * f;
            inCopy.f40 = in.f40 * f;
            inCopy.f44 = in.f44 * f;
            const ContactAtom* c = (const ContactAtom*)FindContact(a->m.child);
            int count = c->numContactPoints;
            ContactProps* props = (ContactProps*)((char*)c + 0x30 + c->numReservedContactPoints * 0x20);
            const ContactPoint* cp = (const ContactPoint*)((const char*)c + 0x30);
            for (int i = 0; i < count; i++)
            {
                hkReal distance = cp[i].distance;
                hkReal offset = a->maxAcceleration * in.substepDeltaTime * in.deltaTime / a->tau;
                if (distance + offset < props[i].maxImpulse) props[i].maxImpulse = distance + offset;
            }
            BuildChild(&a->m, inCopy, out);
            p += 0x30;
            break;
        }
        case 25:
        {
            const MassChangerAtom* a = (const MassChangerAtom*)p;
            out->schemas -= 16;
            QueryIn inCopy = in;
            const Atom* c = FindContact(a->m.child);
            ViscousClear((char*)c + 0x10);
            BuildChild(&a->m, inCopy, out);
            p += 0x20;
            break;
        }
        case 24:
        {
            const ViscousAtom* a = (const ViscousAtom*)p;
            hkReal fA = a->velocityFactor;
            hkReal fB = a->angularFactor;
            QueryIn inCopy = in;
            const Atom* child = a->m.child;
            int childSize = a->m.childSize;
            out->schemas -= 16;
            Emit(&inCopy, out, 0, 0);
            hkVector4 savedA = in.bodyA->invMasses;
            hkVector4 savedB = in.bodyB->invMasses;
            BodyInfo bA = *in.bodyA;
            BodyInfo bB = *in.bodyB;
            inCopy.bodyA = &bA;
            inCopy.bodyB = &bB;
            hkVector4 sA, sB;
            sA.setMul4(fA, savedA);
            sB.setMul4(fB, savedB);
            bA.invMasses.mul4(fA);
            bB.invMasses.mul4(fB);
            WriteTwoVec4(sA, sB, *out);
            if (child->type == 0x16)
                ContactBuild(child, inCopy, hkBool(true), *out);
            else
                hkSolverBuildJacobianFromAtoms(child, childSize, &inCopy, out);
            WriteTwoVec4(savedA, savedB, *out);
            p += 0x30;
            break;
        }
        case 26:
        {
            const MovingSurfaceAtom* a = (const MovingSurfaceAtom*)p;
            hkVector4 v = a->velocity;
            QueryIn inCopy = in;
            const ContactAtom* c = (const ContactAtom*)a->m.child;
            out->schemas -= 16;
            Emit(&in, out, (char*)c + 0x30 + c->numReservedContactPoints * 0x20, 0x14);
            bool flip = in.indexA == 0;
            BodyInfo tmp;
            if (!flip)
            {
                tmp = *in.bodyA;
                in.bodyA = &tmp;
            }
            else
            {
                tmp = *in.bodyB;
                in.bodyB = &tmp;
                v.x = -v.x; v.y = -v.y; v.z = -v.z;
            }
            hkVector4 nrm = c->normal;
            hkVector4 r;
            hkReal dd = nrm.dot3(v);
            r.x = v.x - dd * nrm.x;
            r.y = v.y - dd * nrm.y;
            r.z = v.z - dd * nrm.z;
            r.w = v.w - dd * nrm.w;
            r.setNeg4(r);
            WriteType16(r, flip != 0, *out);
            tmp.velocity.add4(r);
            ContactBuild((const Atom*)c, inCopy, hkBool(false), *out);
            r.setNeg4(r);
            WriteType16(r, flip != 0, *out);
            p += 0x30;
            break;
        }
        default:
            break;
        }
    }
}
