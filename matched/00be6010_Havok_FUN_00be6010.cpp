// STATUS: 8.1% hkSolverBuildJacobianFromAtoms: all 27 atom cases written, simple atoms (0-13,17,23,25) decoded from asm; angular limit/motor/ragdoll/pulley/viscous/moving-surface atoms are approximations; frame 0x724-ish vs 0x934 so stack offsets differ everywhere
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 hkSolverBuildJacobianFromAtoms(atoms, sizeOfAllAtoms, in, out): walks the constraint atoms (16-bit
// type, 27 types, jump table) and builds the jacobian schemas; modifier atoms recurse into their child atoms.
// Block order in the exe = case order below (16 before 15). The math-heavy atoms (angular limits, motors,
// ragdoll motor, pulley, moving surface) are approximations.
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
    __forceinline hkReal normalizeWithLength3() {
        hkReal len = (hkReal)::sqrt(lengthSquared3());
        hkReal inv = 1.0f / len;
        mul4(inv);
        return len;
    }
};

struct hkRotation {
    hkVector4 c0, c1, c2;
};

struct hkTransform {
    hkVector4 col[3];
    hkVector4 t;
};

struct BodyInfo {                // 128 bytes (Copy_Struct128)
    char pad_0;
    char isFixed;
    char pad_2[0x2e];
    hkVector4 invInertia;
    char pad_40[0x10];
    hkRotation rot;
    BodyInfo& operator=(const BodyInfo& o);
};

struct Out;
struct QueryIn;
typedef void (*BuildFunc)(void* data, QueryIn* in, Out* out);

struct QueryIn {
    hkReal f0;
    hkReal f4;
    char pad_8[0x18];
    hkReal f20;
    char pad_24[0xc];
    BodyInfo* bodyA;
    BodyInfo* bodyB;
    const hkTransform* transformA;
    const hkTransform* transformB;
    hkReal f40;
    hkReal f44;
    char pad_48[4];
    char* runtime;
    int f50;
    int f54;
    char* f58;
    int f5c;
};

struct Out {
    char* schemas;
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
struct ContactAtom { unsigned short type; unsigned short numContactPoints; unsigned short numReservedContactPoints; char pad[0x28]; hkVector4 f40; };
struct ContactPoint { char pad[0x1c]; hkReal distance; };
struct ContactProps { char pad[0x10]; hkReal maxImpulse; };

struct Info3 { hkVector4 a; hkVector4 b; hkVector4 c; };
struct Info3f { hkVector4 a; hkVector4 b; hkVector4 c; hkReal f0; hkReal f1; };
struct FricInfo { hkVector4 pivot; hkVector4 axis; hkReal maxForce; char* runtime; };
struct AngFricInfo { const hkVector4* axes; char* runtime; hkReal maxTorque; int numAxes; };
struct MotorIn { int a; const QueryIn* in; int r0; int r1; hkReal deltaTarget; hkReal positionError; };
struct MotorOut { hkReal f[8]; };
struct AngInfo { hkVector4 axis; hkReal min; hkReal max; hkReal angle; hkReal tau; };

extern const hkVector4 g_vectorX;
extern const float g_epsF;          // 1.1920929e-07 (0xf30dc4)

extern const float g_tabNextAxis[];
extern const float g_angleOfs[];
extern const float g_angleSign[];
extern const unsigned char g_nextOfs[];

void BuildBallSocket(const QueryIn& in, const hkTransform& a, const hkTransform& b, Out& out);
void BuildStiffSpring(const Info3& info, const QueryIn& in, Out& out, hkReal delta);
void BuildLinear(const Info3& info, const QueryIn& in, Out& out);
void BuildLinearSoft(const Info3f& info, const QueryIn& in, Out& out);
void BuildLinearLimit(const Info3f& info, const QueryIn& in, Out& out);
void BuildLinearFriction(const FricInfo& info, const QueryIn& in, Out& out);
void MotorPrepare(const hkVector4& axis, const hkVector4& pivot, const QueryIn& in, char* schema, MotorIn& mi);
void MotorCalc(void* motor, const MotorIn& mi, MotorOut& mo);
void MotorBuild(const MotorOut& mo, const QueryIn& in, char* schema, Out& out);
void BuildAngular(const Info3& info, const QueryIn& in, Out& out);
void BuildAngularFriction(const AngFricInfo& info, const QueryIn& in, Out& out);
void RagdollMotorGetAngles(hkVector4* out, const hkTransform& a, const void* target);
void ContactBuild(const Atom* c, const QueryIn& in, hkBool first, Out& out);
void ViscousClear(void* p);
void WriteTwoVec4(const hkVector4& a, const hkVector4& b, Out& out);
void WriteType16(const hkVector4& v, unsigned f, Out& out);
hkReal Atan2Approx(hkReal y, hkReal x);
void hkSolverBuildJacobianFromAtoms(const Atom* atoms, int size, const QueryIn* pin, Out* out);

static __forceinline void SetRotatedDir(hkVector4& o, const hkRotation& r, const hkVector4& b)
{
    hkReal v0 = b.x;
    hkReal v1 = b.y;
    hkReal v2 = b.z;
    o.x = r.c0.x * v0 + r.c1.x * v1 + r.c2.x * v2;
    o.y = r.c0.y * v0 + r.c1.y * v1 + r.c2.y * v2;
    o.z = r.c0.z * v0 + r.c1.z * v1 + r.c2.z * v2;
    o.w = 0.0f;
}

static __forceinline void SetTransformedPos(hkVector4& o, const hkTransform& t, const hkVector4& b)
{
    hkReal v0 = b.x;
    hkReal v1 = b.y;
    hkReal v2 = b.z;
    o.x = t.col[1].x * v1 + t.col[0].x * v0 + t.col[2].x * v2 + t.t.x;
    o.y = t.col[0].y * v0 + t.col[1].y * v1 + t.col[2].y * v2 + t.t.y;
    o.z = t.col[0].z * v0 + t.col[1].z * v1 + t.col[2].z * v2 + t.t.z;
    o.w = 0.0f;
}

static __forceinline void MulRot4(hkTransform& out, const hkTransform& a, const hkVector4* b)
{
    hkRotation r;
    r.c0 = a.col[0];
    r.c1 = a.col[1];
    r.c2 = a.col[2];
    hkReal r00 = a.col[0].x, r10 = a.col[0].y, r20 = a.col[0].z;
    hkReal r01 = a.col[1].x, r11 = a.col[1].y, r21 = a.col[1].z;
    hkReal r02 = a.col[2].x, r12 = a.col[2].y, r22 = a.col[2].z;
    hkVector4* o = &out.col[0];
    int i = 4 - 1;
    do
    {
        hkReal v0 = b[i].x; hkReal v1 = b[i].y; hkReal v2 = b[i].z;
        o[i].x = r00 * v0 + r01 * v1 + r02 * v2;
        o[i].y = r10 * v0 + r11 * v1 + r12 * v2;
        o[i].z = r20 * v0 + r21 * v1 + r22 * v2;
        o[i].w = 0.0f;
    }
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
    *(char**)(pf + 2) = f;
    *(short*)(pf + 1) = (short)s->f50;
    *(short*)((char*)pf + 6) = (short)s->f54;
    *pf = *pf + 1.1920928955078125e-7;
    *(unsigned char*)pf = 1;
    *((unsigned char*)pf + 1) = c;
    e->schemas = (char*)(pf + 4);
}

static __declspec(noinline) void Emit(QueryIn* s, Out* e, char* f, unsigned char c)
{
    float* pf = (float*)e->schemas;
    float cur = *pf;
    int v54 = s->f54;
    float nv = cur + 1.1920928955078125e-7;
    *(short*)(pf + 1) = (short)s->f50;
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
    if (m->child->type == 0x16)
        ContactBuild(m->child, inCopy, hkBool(true), *out);
    else
        hkSolverBuildJacobianFromAtoms(m->child, m->childSize, &inCopy, out);
}

static __forceinline void RotateDir(hkVector4& o, const hkRotation& r, const hkVector4& v)
{
    hkReal v0 = v.x;
    hkReal v1 = v.y;
    hkReal v2 = v.z;
    o.x = r.c1.x * v1 + r.c0.x * v0 + r.c2.x * v2;
    o.y = r.c0.y * v0 + r.c1.y * v1 + r.c2.y * v2;
    o.z = r.c0.z * v0 + r.c1.z * v1 + r.c2.z * v2;
    o.w = 0.0f;
}

static __forceinline void BuildAngLimit(const AngInfo& info, const QueryIn& in, Out* out)
{
    char* s = out->schemas;
    hkVector4* j = (hkVector4*)s;
    if (in.bodyA->isFixed)
        j[0] = info.axis;
    else
        RotateDir(j[0], in.bodyA->rot, info.axis);
    hkVector4 n;
    n.setNeg4(info.axis);
    if (in.bodyB->isFixed)
        j[1] = n;
    else
        RotateDir(j[1], in.bodyB->rot, n);
    hkVector4 a, b;
    a.x = j[0].x * j[0].x; a.y = j[0].y * j[0].y; a.z = j[0].z * j[0].z;
    b.x = j[1].x * j[1].x; b.y = j[1].y * j[1].y; b.z = j[1].z * j[1].z;
    a.x *= in.bodyA->invInertia.x; a.y *= in.bodyA->invInertia.y; a.z *= in.bodyA->invInertia.z;
    b.x *= in.bodyB->invInertia.x; b.y *= in.bodyB->invInertia.y; b.z *= in.bodyB->invInertia.z;
    out->schemas = s + 0x30;
    a.x += b.x; a.y += b.y; a.z += b.z;
    hkReal tau = info.tau;
    hkReal m = a.x + a.y + a.z;
    m = m + 1.1920928955078125e-7;
    ((hkReal*)s)[3] = tau / m;
    hkReal f = -in.f4;
    ((hkReal*)s)[7] = info.angle * f;
    ((hkReal*)s)[8] = info.min * f * tau;
    ((hkReal*)s)[9] = info.max * f * tau;
    ((hkReal*)s)[10] = tau;
    *(hkReal*)s = *(hkReal*)s + 1.1920928955078125e-7;
    *s = 0xc;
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
            goto addRuntime;
        }
        case 2:
        {
            const SetTransformsAtom* a = (const SetTransformsAtom*)p;
            MulRot4(localA, *in.transformA, &a->a.col[0]);
            localA.t.add4(in.transformA->t);
            MulRot4(localB, *in.transformB, &a->b.col[0]);
            localB.t.add4(in.transformB->t);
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
            goto addRuntime;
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
                info.c = g_vectorX;
            BuildStiffSpring(info, in, *out, a->length - len);
            p += 8;
            n = 8;
            goto addRuntime;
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
            goto addRuntime;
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
            goto addRuntime;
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
            goto addRuntime;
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
            goto addRuntime;
        }
        case 11:
        {
            const LinMotorAtom* a = (const LinMotorAtom*)p;
            char* initialized = in.runtime + a->initializedOffset;
            hkReal* prevTarget = (hkReal*)(in.runtime + a->previousTargetPositionOffset);
            if (a->isEnabled && a->motor)
            {
                if (!*initialized)
                    *prevTarget = a->targetPosition;
                MotorIn mi;
                mi.r0 = 0;
                mi.r1 = 0;
                char* schema = out->schemas;
                MotorPrepare(localB.col[a->motorAxis], localA.t, in, schema, mi);
                mi.in = &in;
                mi.r0 = ((int*)in.runtime)[0];
                mi.r1 = ((int*)in.runtime)[1];
                hkVector4 d;
                d.setSub4(localA.t, localB.t);
                mi.deltaTarget = a->targetPosition - *prevTarget;
                hkReal pos = d.dot3(localB.col[a->motorAxis]);
                mi.positionError = *prevTarget - pos;
                MotorOut mo;
                MotorCalc(a->motor, mi, mo);
                MotorBuild(mo, in, schema, *out);
                if (*prevTarget != a->targetPosition || !*initialized)
                {
                    *prevTarget = a->targetPosition;
                    *initialized = 1;
                }
            }
            else
                WriteNop(out, 1);
            p += 0x10;
            n = 8;
            goto addRuntime;
        }
        case 12:
        {
            const Ang2dAtom* a = (const Ang2dAtom*)p;
            int f = a->freeRotationAxis;
            const hkVector4* p1 = (const hkVector4*)((const char*)&localB + g_nextOfs[f + 1]);
            const hkVector4* p2 = (const hkVector4*)((const char*)&localB + g_nextOfs[f + 2]);
            Info3 info;
            info.a = localA.col[f];
            info.c = *p1;
            info.b = *p2;
            BuildAngular(info, in, *out);
            info.c = *p2;
            info.b.setNeg4(*p1);
            BuildAngular(info, in, *out);
            p += 4;
            n = 0x10;
            goto addRuntime;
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
            n = a->numConstrainedAxes * 8;
            p += 4;
            goto addRuntime;
        }
        case 14:
        {
            const AngLimitAtom* a = (const AngLimitAtom*)p;
            AngInfo info;
            int skip;
            if (a->isEnabled)
            {
                int ax = a->limitAxis;
                info.tau = a->angularLimitsTauFactor * in.f40;
                info.axis = localA.col[ax];
                const hkVector4& u = *(const hkVector4*)((const char*)&localA + g_nextOfs[ax + 1]);
                const hkVector4& v = *(const hkVector4*)((const char*)&localB + g_nextOfs[ax + 2]);
                hkVector4 c;
                c.setCross(localB.col[ax], v);
                info.min = a->minAngle;
                info.max = a->maxAngle;
                hkReal sn = c.dot3(u);
                hkReal cs = v.dot3(u);
                info.angle = Atan2Approx(sn, cs);
                hkReal center = ((hkReal*)in.runtime)[1] * -1.0;
                hkReal lo = info.min;
                if (lo - center > 3.1415927410125732)
                {
                    do { lo -= 6.2831854820251465; } while (lo - center > 3.1415927410125732);
                }
                while (lo - center < -3.1415927410125732)
                    lo += 6.2831854820251465;
                info.min = lo;
                skip = 0;
            }
            else
                skip = 1;
            p += 0x10;
            in.runtime += 8;
            in.f58 += 8;
            if (skip)
            {
                WriteNop(out, 1);
                break;
            }
            BuildAngLimit(info, in, out);
            break;
        }
        case 16:
        {
            const ConeLimitAtom* a = (const ConeLimitAtom*)p;
            AngInfo info;
            int skip;
            const hkVector4& ta = localA.col[a->twistAxisInA];
            const hkVector4& rb = localB.col[a->refAxisInB];
            hkVector4 c;
            c.setCross(ta, rb);
            hkReal l2 = c.lengthSquared3();
            if (l2 < g_epsF)
                skip = 1;
            else
            {
                int mode = a->angleMeasurementMode;
                hkReal len = (hkReal)::sqrt(l2);
                hkReal ang = Atan2Approx(len, ta.dot3(rb));
                info.angle = ang * g_angleSign[mode] + g_angleOfs[mode];
                info.tau = a->angularLimitsTauFactor * in.f40;
                hkReal inv = 1.0f / len;
                c.mul4(inv);
                info.axis = c;
                info.min = a->minAngle;
                info.max = a->maxAngle;
                skip = 0;
            }
            p += 0x14;
            in.runtime += 8;
            in.f58 += 8;
            if (skip)
            {
                WriteNop(out, 1);
                break;
            }
            BuildAngLimit(info, in, out);
            break;
        }
        case 15:
        {
            const TwistLimitAtom* a = (const TwistLimitAtom*)p;
            AngInfo info;
            info.min = a->minAngle;
            info.max = a->maxAngle;
            const hkVector4& tb = localB.col[a->twistAxis];
            const hkVector4& ta = localA.col[a->twistAxis];
            const hkVector4& rb = localB.col[a->refAxis];
            const hkVector4& ra = localA.col[a->refAxis];
            hkVector4 t;
            t.setAdd4(ta, tb);
            hkReal len = (hkReal)::sqrt(t.lengthSquared3());
            hkReal sc;
            if (len > 1.0000000168623835e-16)
            {
                sc = 0.5 * len;
                t.mul4(1.0f / len);
            }
            else
            {
                sc = 0.0f;
                t = tb;
            }
            hkVector4 c;
            c.setCross(t, rb);
            hkVector4 d;
            d.setCross(c, t);
            info.angle = Atan2Approx(c.dot3(ra), d.dot3(ra));
            in.runtime += 8;
            p += 0x14;
            in.f58 += 8;
            info.axis = t;
            info.tau = a->angularLimitsTauFactor * in.f40 * sc * sc;
            BuildAngLimit(info, in, out);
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
                float* s = (float*)out->schemas;
                *s = *s + 1.1920928955078125e-7;
                ((unsigned char*)s)[4] = a->numFrictionAxes;
                *(unsigned char*)s = 3;
                out->schemas = (char*)(s + 4);
            }
            p += 0xc;
            n = a->numFrictionAxes * 8;
            goto addRuntime;
        }
        case 18:
        {
            const AngMotorAtom* a = (const AngMotorAtom*)p;
            char* initialized = in.runtime + a->initializedOffset;
            hkReal* prevTarget = (hkReal*)(in.runtime + a->previousTargetAngleOffset);
            if (a->motor && a->isEnabled)
            {
                int ax = a->motorAxis;
                const hkVector4& u = *(const hkVector4*)((const char*)&localB + g_nextOfs[ax + 1]);
                const hkVector4& v = *(const hkVector4*)((const char*)&localB + g_nextOfs[ax + 2]);
                const hkVector4& w = *(const hkVector4*)((const char*)&localA + g_nextOfs[ax + 1]);
                hkVector4 c;
                c.setCross(localB.col[ax], v);
                hkReal angle = Atan2Approx(c.dot3(w), u.dot3(w));
                if (a->correspondingAngLimitSolverResultOffset)
                {
                    hkReal ref = *(hkReal*)(in.runtime + a->correspondingAngLimitSolverResultOffset);
                    while (angle - ref > 3.1415927410125732)
                        angle -= 6.2831854820251465;
                    while (angle - ref < -3.1415927410125732)
                        angle += 6.2831854820251465;
                }
                if (!*initialized)
                    *prevTarget = a->targetAngle;
                MotorIn mi;
                mi.in = &in;
                mi.r0 = ((int*)in.runtime)[0];
                mi.r1 = ((int*)in.runtime)[1];
                mi.deltaTarget = a->targetAngle - *prevTarget;
                mi.positionError = *prevTarget - angle;
                MotorOut mo;
                MotorCalc(a->motor, mi, mo);
                char* s = out->schemas;
                out->schemas = s + 0x40;
                hkVector4* j = (hkVector4*)s;
                if (in.bodyA->isFixed)
                    j[0] = localA.col[ax];
                else
                    RotateDir(j[0], in.bodyA->rot, localA.col[ax]);
                ((hkReal*)s)[12] = mo.f[0];
                ((hkReal*)s)[13] = mo.f[1];
                *s = 0xe;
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
            goto addRuntime;
        }
        case 19:
        {
            const RagdollMotorAtom* a = (const RagdollMotorAtom*)p;
            char* initialized = in.runtime + a->initializedOffset;
            hkReal* prev = (hkReal*)(in.runtime + a->previousTargetAnglesOffset);
            if (a->isEnabled)
            {
                hkVector4 angles[3];
                RagdollMotorGetAngles(angles, localA, &a->target);
                int ax0[3] = { 1, 2, 0 };
                int ax1[3] = { 0, 1, 2 };
                for (int i = 0; i < 3; i++)
                {
                    void* motor = a->motors[i];
                    if (motor)
                    {
                        const hkVector4& u = localB.col[ax1[i]];
                        const hkVector4& v = localB.col[ax0[i]];
                        hkVector4 c;
                        c.setCross(u, v);
                        hkReal len = (hkReal)::sqrt(c.lengthSquared3());
                        hkReal angle = Atan2Approx(len, u.dot3(v));
                        if (!*initialized)
                            prev[i] = angle;
                        MotorIn mi;
                        mi.in = &in;
                        mi.r0 = ((int*)in.runtime)[2 * i];
                        mi.r1 = ((int*)in.runtime)[2 * i + 1];
                        mi.deltaTarget = angles[i].x - prev[i];
                        mi.positionError = prev[i] - angle;
                        MotorOut mo;
                        MotorCalc(motor, mi, mo);
                        char* s = out->schemas;
                        out->schemas = s + 0x40;
                        hkVector4* j = (hkVector4*)s;
                        if (in.bodyA->isFixed)
                            j[0] = c;
                        else
                            RotateDir(j[0], in.bodyA->rot, c);
                        *s = 0xe;
                        prev[i] = angles[i].x;
                    }
                    else
                        WriteNop(out, 1);
                }
                *initialized = 1;
            }
            else
                WriteNop(out, 3);
            p += 0x50;
            n = 0x18;
            in.runtime += n;
            in.f58 += n;
            break;
        }
        case 20:
        {
            const PulleyAtom* a = (const PulleyAtom*)p;
            char* s = out->schemas;
            hkVector4 fa = a->fixedPivotA;
            hkVector4 fb = a->fixedPivotB;
            hkVector4 da, db;
            da.setSub4(fa, localA.t);
            db.setSub4(localB.t, fb);
            hkReal la = da.lengthSquared3();
            hkReal lb = db.lengthSquared3();
            if (la > g_epsF)
                da.mul4(1.0f / (hkReal)::sqrt(la));
            if (lb > g_epsF)
                db.mul4(1.0f / (hkReal)::sqrt(lb));
            hkVector4* j = (hkVector4*)s;
            j[0] = da;
            j[1] = db;
            hkReal len = (hkReal)::sqrt(la);
            len = len * a->leverageOnBodyB;
            hkReal len2 = (hkReal)::sqrt(lb);
            hkReal total = len2 + len;
            out->schemas = s + 0x40;
            p += 0x40;
            n = 8;
            ((hkReal*)s)[3] = (total - a->ropeLength) * in.f4;
            *(hkReal*)s = *(hkReal*)s + 1.1920928955078125e-7;
            *s = 0xa;
            goto addRuntime;
        }
        case 23:
        {
            const SoftContactAtom* a = (const SoftContactAtom*)p;
            out->schemas -= 16;
            hkReal f = a->tau;
            QueryIn inCopy = in;
            inCopy.f20 = in.f20 * f;
            inCopy.f40 = in.f40 * f;
            inCopy.f44 = in.f44 * f;
            const ContactAtom* c = (const ContactAtom*)FindContact(a->m.child);
            ContactProps* props = (ContactProps*)((char*)c + 0x30 + c->numReservedContactPoints * 0x20);
            const ContactPoint* cp = (const ContactPoint*)((const char*)c + 0x30);
            for (int i = 0; i < c->numContactPoints; i++)
            {
                hkReal d = cp[i].distance;
                hkReal v = in.f4 * a->maxAcceleration * in.f0 / a->tau;
                v = v + d;
                if (props[i].maxImpulse > v)
                    props[i].maxImpulse = v;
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
            int childSize = a->m.childSize;
            out->schemas -= 16;
            const Atom* child = a->m.child;
            Emit(&inCopy, out, 0, 0);
            hkVector4 tA = in.transformA->t;
            hkVector4 tB = in.transformB->t;
            BodyInfo bA = *(const BodyInfo*)in.transformA;
            BodyInfo bB = *(const BodyInfo*)in.transformB;
            hkVector4 sA, sB;
            sA.setMul4(fA, tA);
            inCopy.transformA = (const hkTransform*)&bA;
            inCopy.transformB = (const hkTransform*)&bB;
            sB.setMul4(fB, tB);
            bA.invInertia.mul4(fA);
            bB.rot.c0.mul4(fB);
            WriteTwoVec4(sA, sB, *out);
            if (child->type == 0x16)
                ContactBuild(child, inCopy, hkBool(true), *out);
            else
                hkSolverBuildJacobianFromAtoms(child, childSize, &inCopy, out);
            WriteTwoVec4(tA, tB, *out);
            p += 0x30;
            break;
        }
        case 26:
        {
            const MovingSurfaceAtom* a = (const MovingSurfaceAtom*)p;
            hkVector4 v;
            v.z = a->velocity.z;
            v.x = a->velocity.x;
            v.y = a->velocity.y;
            v.w = a->velocity.w;
            QueryIn inCopy = in;
            const ContactAtom* c = (const ContactAtom*)a->m.child;
            out->schemas -= 16;
            Emit(&in, out, (char*)c + 0x30 + c->numReservedContactPoints * 0x20, 0x14);
            bool isB = in.f50 == 0;
            BodyInfo tmp;
            if (!isB)
            {
                tmp = *in.bodyA;
                in.bodyA = &tmp;
            }
            else
            {
                tmp = *in.bodyB;
                v.x = -v.x;
                in.bodyB = &tmp;
                v.y = -v.y;
                v.z = -v.z;
            }
            hkVector4 nrm = c->f40;
            hkVector4 r;
            hkReal dd = nrm.dot3(v);
            r.x = v.x - nrm.x * dd;
            r.y = v.y - nrm.y * dd;
            r.z = v.z - nrm.z * dd;
            r.w = v.w - nrm.w * dd;
            r.setNeg4(r);
            unsigned fl = !isB;
            WriteType16(r, fl, *out);
            tmp.invInertia.add4(r);
            ContactBuild((const Atom*)c, inCopy, hkBool(false), *out);
            r.setNeg4(r);
            WriteType16(r, fl, *out);
            p += 0x30;
            break;
        }
        default:
            break;
        }
        continue;
addRuntime:
        in.runtime += n;
        in.f58 += n;
    }
}
