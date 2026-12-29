// STATUS: 25.1% no filler, frame 0xcb4 as orig; 1,096 rows differ in a minimal diff of the whole function (938 with slots masked); wrong rows by schema case 932 -> 801. Helper bodies ported from the matched sister 00bf35d0; typed hkEnum result by value; vector setMul4 by index; the angular sums are ta.add4(tb); mul4(scalar) has an inner copy; case 15 reads the next type before the advance.
// left: pair2 sits after pair1 instead of after case 15 (moves the slots of case 15 and pair2); swapped x87 operand pairs; cmp [esp+N] where orig has cmp byte [eax] on the type; case 6 loop alignment.
// DOES: [Physics] Runs one solver pass over a constraint schema stream, applying impulses to the velocity accumulators.
// NAME: hkSolveConstraints (variant with external SolverTmp)
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) * b(0); (*this)(1) = a(1) * b(1); (*this)(2) = a(2) * b(2); (*this)(3) = a(3) * b(3); }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { x = rs * a.x; y = rs * a.y; z = rs * a.z; w = rs * a.w; }
  __forceinline void setMul3clobberW(const hkVector4& a, hkSimdReal rs) { x = rs * a.x; y = rs * a.y; z = rs * a.z; }
  __forceinline void mul3clobberW(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
  __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
  __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
  __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
};

struct Acc {
    hkVector4 m_type;             // +0x00
    hkVector4 m_lin;              // +0x10
    hkVector4 m_ang;              // +0x20
    hkVector4 m_invMasses;        // +0x30
    hkVector4 m_sumLin;           // +0x40
    hkVector4 m_sumAng;           // +0x50
    hkVector4 m_pad[2];
};

struct Jac {          // hk1Lin2AngJacobian
    hkVector4 lin;    // w = right hand side
    hkVector4 angA;   // w = inverse diagonal
    hkVector4 angB;   // w = diagonal
};
struct JacA {         // hk2AngJacobian
    hkVector4 angA;   // w = inverse diagonal
    hkVector4 angB;   // w = right hand side
};
struct JacP {         // hk2Lin2AngJacobian
    hkVector4 linA;   // w = right hand side
    hkVector4 linB;
    hkVector4 angA;   // w = inverse diagonal
    hkVector4 angB;
};

enum SchemaType { SCHEMA_END = 0, SCHEMA_HEADER = 1, SCHEMA_MAX = 26 };
struct hkBool {
    char m_bool;
    __forceinline hkBool(bool b) : m_bool(b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
template <class E, class S> struct hkEnum {
    S m_storage;
    __forceinline hkEnum() {}
    __forceinline hkEnum(E e) { m_storage = static_cast<S>(e); }
    __forceinline operator E() const { return static_cast<E>(m_storage); }
    __forceinline bool operator==(E e) const { return m_storage == static_cast<S>(e); }
    __forceinline bool operator!=(E e) const { return m_storage != static_cast<S>(e); }
};
typedef hkEnum<SchemaType, signed char> SchemaTypeEnum;
struct Schema {
    signed char m_type;
    unsigned char m_1;
    unsigned short m_count;
    unsigned short m_bodyA;
    unsigned short m_bodyB;
};

struct Lin1Stab { Jac j; hkReal m_tau, m_damping; hkReal pad[2]; };              // 6
struct Lin1Limits { Jac j; hkReal m_min, m_max; hkReal pad[2]; };                // 7
struct Lin1Friction { Jac j; hkReal m_max; hkReal pad[3]; };                     // 8
struct MotorInfo { hkReal m_max, m_min, m_rhsFactor, m_tau, m_damping; };
struct Lin1Motor { Jac j; MotorInfo m; hkReal pad[3]; }; // 9
struct AngLimits { JacA j; hkReal m_min, m_max, m_tau; hkReal pad; };            // 12
struct AngFriction { JacA j; hkReal m_max; hkReal pad[3]; };                     // 13
struct AngMotor { JacA j; MotorInfo m; hkReal pad[3]; }; // 14
struct PairContact { Jac j0, j1; hkReal m01; hkReal pad[3]; };                   // 17, 18
struct Friction2d { Jac j0, j1; hkReal m01, m_max; hkReal pad[2]; };             // 19
struct Friction3d { Jac j0, j1; JacA j2; hkReal m01, m_max, m_angFactor; hkReal pad; }; // 20

struct SolverTmp {
    int m_stepIndex;
    hkReal m_factor;
};

struct SolverInfo {
    char pad_0[8];
    hkReal m_damping;            // +0x08
    char pad_c[0x30 - 0xc];
    hkReal m_subStepDeltaTime;   // +0x30
    char pad_34[0xc];
    hkReal m_tau;                // +0x40
};

extern unsigned char g_table_1166720[];
int Table_LookupByteFlag(const signed char* s);
SchemaTypeEnum Schema_GetType(const signed char* s);

static __forceinline SchemaTypeEnum Schema_GetTypeInline(const signed char* s) { return *(const SchemaTypeEnum*)s; }

void Solver_UpdateChainRows(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);
void Solver_bf3cb0(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);
void Solver_bf5d30(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);

static __forceinline hkReal getRelVel(const Jac& j, const Acc* a, const Acc* b)
{
    const hkVector4& jl = j.lin;
    hkVector4 d; d.setSub4(a->m_lin, b->m_lin);
    hkVector4 ta; ta.setMul4(a->m_ang, j.angA);
    hkVector4 tb; tb.setMul4(b->m_ang, j.angB);
    d.mul4(jl);
    ta.add4(tb);
    ta.add4(d);
    return j.lin.w - hkReal(ta.horizontalAdd3());
}
static __forceinline hkReal getRelVelP(const JacP& j, const Acc* a, const Acc* b)
{
    hkVector4 t1; t1.setMul4(a->m_lin, j.linA);
    hkVector4 t2; t2.setMul4(b->m_lin, j.linB);
    hkVector4 ta; ta.setMul4(a->m_ang, j.angA);
    hkVector4 tb; tb.setMul4(b->m_ang, j.angB);
    hkVector4 d; d.setSub4(t1, t2);
    ta.add4(tb);
    ta.add4(d);
    return j.linA.w - hkReal(ta.horizontalAdd3());
}
static __forceinline hkReal getRelVelA(const JacA& j, const Acc* a, const Acc* b)
{
    hkVector4 ta; ta.setMul4(a->m_ang, j.angA);
    hkVector4 tb; tb.setMul4(b->m_ang, j.angB);
    ta.add4(tb);
    return j.angB.w - hkReal(ta.horizontalAdd3());
}
static __forceinline void applyImpulse(float s, const Jac& j, Acc* ba, Acc* bb, float& acc)
{
    hkVector4& linB = bb->m_lin; hkVector4& linA = ba->m_lin;
    hkVector4 ta; ta.setMul4(s, ba->m_invMasses); hkVector4 tb; tb.setMul4(s, bb->m_invMasses);
    const hkVector4& jl = j.lin;
    hkVector4 la; la.setMul3clobberW(jl, ta.getSimdAt(3)); hkVector4 lb; lb.setMul3clobberW(jl, tb.getSimdAt(3));
    linA.add3clobberW(la); linB.sub3clobberW(lb);
    ta.mul3clobberW(j.angA); tb.mul3clobberW(j.angB);
    ba->m_ang.add3clobberW(ta); bb->m_ang.add3clobberW(tb);
    acc += s;
}
static __forceinline void applyImpulseP(float s, const JacP& j, Acc* ba, Acc* bb, float& acc)
{
    hkVector4& linA = ba->m_lin; hkVector4& linB = bb->m_lin;
    hkVector4 ta; ta.setMul4(s, ba->m_invMasses); hkVector4 tb; tb.setMul4(s, bb->m_invMasses);
    hkVector4 la; la.setMul3clobberW(j.linA, ta.getSimdAt(3)); hkVector4 lb; lb.setMul3clobberW(j.linB, tb.getSimdAt(3));
    linA.add3clobberW(la); linB.sub3clobberW(lb);
    ta.mul3clobberW(j.angA); tb.mul3clobberW(j.angB);
    ba->m_ang.add3clobberW(ta); bb->m_ang.add3clobberW(tb);
    acc += s;
}
static __forceinline void applyImpulseA(float s, const JacA& j, Acc* ba, Acc* bb, float& acc)
{
    hkVector4 ta; ta.setMul4(s, ba->m_invMasses); hkVector4 tb; tb.setMul4(s, bb->m_invMasses);
    ta.mul3clobberW(j.angA); tb.mul3clobberW(j.angB);
    ba->m_ang.add3clobberW(ta); bb->m_ang.add3clobberW(tb);
    acc += s;
}
static __forceinline void velocity(const Jac& j, const hkVector4& linA, const hkVector4& vA, const hkVector4& linB, const hkVector4& vB, hkVector4& out)
{
    const hkVector4& jl = j.lin; hkVector4 d; d.setSub4(linA, linB); hkVector4 ta; ta.setMul4(j.angA, vA); hkVector4 tb; tb.setMul4(j.angB, vB); d.mul4(jl); ta.add4(tb); out.setAdd4(d, ta);
}
static __forceinline void velocityA(const JacA& j, const hkVector4& vA, const hkVector4& vB, hkVector4& out)
{
    hkVector4 ta; ta.setMul4(j.angA, vA); hkVector4 tb; tb.setMul4(j.angB, vB); out.setAdd4(ta, tb);
}
static __forceinline hkReal getStabilizedRelVel(const SolverInfo* info, const Jac& jac, const Acc* a, const Acc* b, hkReal rhs, hkReal tau, const hkReal& damping)
{
    hkVector4 dLinA; dLinA.setSub4(a->m_lin, a->m_sumLin);
    hkVector4 dAngA; dAngA.setSub4(a->m_ang, a->m_sumAng);
    hkVector4 dLinB; dLinB.setSub4(b->m_lin, b->m_sumLin);
    hkVector4 dAngB; dAngB.setSub4(b->m_ang, b->m_sumAng);
    hkVector4 vel1; velocity(jac, dLinA, dAngA, dLinB, dAngB, vel1);
    hkVector4 pLinA = a->m_sumLin; hkVector4 pAngA = a->m_sumAng; hkVector4 pLinB = b->m_sumLin; hkVector4 pAngB = b->m_sumAng;
    hkVector4 vel0; velocity(jac, pLinA, pAngA, pLinB, pAngB, vel0);
    vel0.mul4(tau * info->m_tau); vel1.mul4(damping);
    hkVector4 sum; sum.setAdd4(vel1, vel0);
    return tau * rhs - hkReal(sum.horizontalAdd3());
}
static __forceinline hkReal getStabilizedRelVelA(const SolverInfo* info, const JacA& jac, const Acc* a, const Acc* b, hkReal rhs, hkReal tau, const hkReal& damping)
{
    hkVector4 pAngA = a->m_sumAng;
    hkVector4 dAngA; dAngA.setSub4(a->m_ang, a->m_sumAng);
    hkVector4 pAngB = b->m_sumAng;
    hkVector4 dAngB; dAngB.setSub4(b->m_ang, b->m_sumAng);
    hkVector4 vel1; velocityA(jac, dAngA, dAngB, vel1);
    hkVector4 vel0; velocityA(jac, pAngA, pAngB, vel0);
    vel0.mul4(tau * info->m_tau); vel1.mul4(damping);
    hkVector4 sum; sum.setAdd4(vel1, vel0);
    return tau * rhs - hkReal(sum.horizontalAdd3());
}

static __forceinline hkReal hkFabs(hkReal r) { return hkReal(::fabs(r)); }

static __forceinline void solvePair(const signed char* schemas, Acc* mA, Acc* mB, hkReal* tmp)
{
    {
        const PairContact* pc = (const PairContact*)schemas;
        hkVector4 rv;
        rv.x = getRelVel(pc->j0, mA, mB);
        rv(1) = getRelVel(pc->j1, mA, mB);
        const hkReal& r0 = rv.x;
        const hkReal& r1 = rv.y;
        hkReal imp0 = pc->j0.angB.w * r0 + pc->m01 * r1;
        hkReal imp1 = pc->j1.angB.w * r1 + pc->m01 * r0;
        if (imp0 > 0.0f) {
            if (imp1 > 0.0f) {
                applyImpulse(imp0, pc->j0, mA, mB, tmp[0]);
                applyImpulse(imp1, pc->j1, mA, mB, tmp[1]);
                return;
            }
            goto L_single0;
        }
        {
            hkReal x1 = r1 * pc->j1.angA.w;
            if (x1 <= 0.0f) {
            L_single0:
                hkReal x0 = r0 * pc->j0.angA.w;
                if (x0 > 0.0f) {
                    applyImpulse(x0, pc->j0, mA, mB, tmp[0]);
                }
            } else {
                applyImpulse(x1, pc->j1, mA, mB, tmp[1]);
            }
        }
    }
}

// FUNCTION: 00c0c220
int Anim_EvaluateChannelSet(const SolverInfo* info, SolverTmp* st, const signed char* schemasIn, Acc* accums, hkReal* tmpIn)
{
    const signed char* schemas = schemasIn;
    hkReal* tmp = tmpIn;
    Acc* mA;
    Acc* mB;
L_header:
    {
        const Schema* h = (const Schema*)schemas;
        mA = accums + h->m_bodyA;
        mB = accums + h->m_bodyB;
    }
L_next:
    schemas += 0x10;
L_top:
    for (;;) {
        switch (*schemas) {
        case 1:
            goto L_header;
        case 3:
            goto L_next;
        case 17:
        case 18:
            solvePair(schemas, mA, mB, tmp);
            tmp += 2;
            schemas += 0x70;
            if (*schemas != 0x11) goto L_top;
            goto L_pair2;
        case 15:
        case 16:
            do {
                const Jac* j = (const Jac*)schemas;
                hkReal r = getRelVel(*j, mA, mB);
                if (!(r < 0.0f)) {
                    hkReal imp = r * j->angA.w;
                    applyImpulse(imp, *j, mA, mB, tmp[0]);
                }
                tmp += g_table_1166720[*schemas];
                signed char t = schemas[0x30];
                schemas += 0x30;
                if (t != 0xf) break;
            } while (1);
            break;
        L_pair2:
            solvePair(schemas, mA, mB, tmp);
            tmp += 2;
            schemas += 0x70;
            if (*schemas != 0x14) break;
        case 20: {
            const Friction3d* f = (const Friction3d*)schemas;
            hkVector4 rv;
            rv.x = getRelVel(f->j0, mA, mB);
            rv.y = getRelVel(f->j1, mA, mB);
            rv.z = getRelVelA(f->j2, mA, mB);
            hkReal imp2 = f->j2.angA.w * rv.z;
            hkReal imp0 = f->j0.angB.w * rv.x + f->m01 * rv.y;
            hkReal imp1 = f->j1.angB.w * rv.y + f->m01 * rv.x;
            hkReal len2 = imp0 * imp0 + imp1 * imp1 + imp2 * imp2;
            hkReal max2 = f->m_max * f->m_max;
            if (len2 > max2) {
                hkReal inv = 1.0f / hkReal(::sqrt(len2));
                hkReal s = inv * f->m_max;
                imp0 = s * imp0;
                imp1 = s * imp1;
                imp2 = s * imp2;
                tmp[3] = s;
            } else {
                tmp[3] = 1.0f;
            }
            imp2 *= f->m_angFactor;
            applyImpulse(imp0, f->j0, mA, mB, tmp[0]);
            applyImpulse(imp1, f->j1, mA, mB, tmp[1]);
            applyImpulseA(imp2, f->j2, mA, mB, tmp[2]);
            tmp += 4;
            schemas += 0x90;
            if (Schema_GetTypeInline(schemas) == SCHEMA_HEADER) goto L_header;
            break;
        }
        case 19: {
            const Friction2d* f = (const Friction2d*)schemas;
            hkVector4 rv;
            rv.x = getRelVel(f->j0, mA, mB);
            rv.y = getRelVel(f->j1, mA, mB);
            hkReal max = f->m_max;
            hkReal max2 = max * max;
            hkReal imp0 = f->j0.angB.w * rv.x + f->m01 * rv.y;
            hkReal imp1 = f->j1.angB.w * rv.y + f->m01 * rv.x;
            hkReal len2 = imp0 * imp0 + imp1 * imp1;
            if (len2 > max2) {
                hkReal ratio = max2 / len2;
                hkReal s = hkReal(::sqrt(ratio));
                imp0 = s * imp0;
                imp1 = s * imp1;
                tmp[2] = s;
            } else {
                tmp[2] = 1.0f;
            }
            applyImpulse(imp0, f->j0, mA, mB, tmp[0]);
            applyImpulse(imp1, f->j1, mA, mB, tmp[1]);
            tmp += 3;
            schemas += 0x70;
            SchemaTypeEnum next = Schema_GetType(schemas); if (next == SCHEMA_HEADER) goto L_header;
            break;
        }
        case 13:
            {
            do {
                const AngFriction* f = (const AngFriction*)schemas;
                hkReal r = getRelVelA(f->j, mA, mB);
                hkReal imp = r * f->j.angA.w;
                hkReal a = hkFabs(imp);
                if (a > f->m_max) {
                    hkReal s = f->m_max / a;
                    imp = s * imp;
                    tmp[1] = s;
                } else {
                    tmp[1] = 1.0f;
                }
                applyImpulseA(imp, f->j, mA, mB, tmp[0]);
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x30); schemas += 0x30; if (next != SchemaType(13)) break;
            } while (1);
            }
            break;
        case 12:
            {
            do {
                const AngLimits* f = (const AngLimits*)schemas;
                hkReal r = getStabilizedRelVelA(info, f->j, mA, mB, f->j.angB.w, f->m_tau, info->m_damping);
                hkReal lo = r - f->m_min;
                if (lo > 0.0f) {
                    lo *= f->j.angA.w;
                    applyImpulseA(lo, f->j, mA, mB, tmp[0]);
                } else {
                    hkReal hi = r - f->m_max;
                    if (hi < 0.0f) {
                        hi *= f->j.angA.w;
                        applyImpulseA(hi, f->j, mA, mB, tmp[0]);
                    }
                }
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x30); schemas += 0x30; if (next != SchemaType(12)) break;
            } while (1);
            }
            break;
        case 14:
            {
            do {
                const AngMotor* f = (const AngMotor*)schemas;
                const MotorInfo* m = &f->m;
                hkReal extra = m->m_rhsFactor * st->m_factor + tmp[2];
                tmp[2] = extra;
                hkReal imp = getStabilizedRelVelA(info, f->j, mA, mB, f->j.angB.w + extra, m->m_tau, m->m_damping) * f->j.angA.w;
                if (imp > m->m_max) {
                    tmp[1] = m->m_max / imp;
                    imp = m->m_max;
                } else if (imp < m->m_min) {
                    tmp[1] = m->m_min / imp;
                    imp = m->m_min;
                } else {
                    tmp[1] = 1.0f;
                }
                applyImpulseA(imp, f->j, mA, mB, tmp[0]);
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x40); schemas += 0x40; if (next != SchemaType(14)) break;
            } while (1);
            }
            break;
        case 11:
            {
            do {
                const JacA* j = (const JacA*)schemas;
                hkReal r = getRelVelA(*j, mA, mB);
                hkReal imp = r * j->angA.w;
                applyImpulseA(imp, *j, mA, mB, tmp[0]);
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x20); schemas += 0x20; if (next != SchemaType(11)) break;
            } while (1);
            }
            break;
        case 5:
            {
            do {
                const Jac* j = (const Jac*)schemas;
                hkReal r = getRelVel(*j, mA, mB);
                hkReal imp = r * j->angA.w;
                applyImpulse(imp, *j, mA, mB, tmp[0]);
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x30); schemas += 0x30; if (next != SchemaType(5)) break;
            } while (1);
            }
            break;
        case 6:
            {
            do {
                const Lin1Stab* f = (const Lin1Stab*)schemas;
                hkReal imp = getStabilizedRelVel(info, f->j, mA, mB, f->j.lin.w, f->m_tau, f->m_damping) * f->j.angA.w;
                applyImpulse(imp, f->j, mA, mB, tmp[0]);
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x40); schemas += 0x40; if (next != SchemaType(6)) break;
            } while (1);
            }
            break;
        case 8:
            {
            do {
                const Lin1Friction* f = (const Lin1Friction*)schemas;
                hkReal imp = getRelVel(f->j, mA, mB) * f->j.angA.w;
                hkReal a = hkFabs(imp);
                if (a > f->m_max) {
                    hkReal s = f->m_max / a;
                    imp = s * imp;
                    tmp[1] = s;
                } else {
                    tmp[1] = 1.0f;
                }
                applyImpulse(imp, f->j, mA, mB, tmp[0]);
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x40); schemas += 0x40; if (next != SchemaType(8)) break;
            } while (1);
            }
            break;
        case 7:
            {
            do {
                const Lin1Limits* f = (const Lin1Limits*)schemas;
                hkReal r = getRelVel(f->j, mA, mB);
                hkReal lo = r - f->m_min;
                if (lo > 0.0f) {
                    lo *= f->j.angA.w;
                    applyImpulse(lo, f->j, mA, mB, tmp[0]);
                }
                hkReal hi = r - f->m_max;
                if (hi < 0.0f) {
                    hi *= f->j.angA.w;
                    applyImpulse(hi, f->j, mA, mB, tmp[0]);
                }
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x40); schemas += 0x40; if (next != SchemaType(7)) break;
            } while (1);
            }
            break;
        case 9:
            {
            do {
                const Lin1Motor* f = (const Lin1Motor*)schemas;
                const MotorInfo* m = &f->m;
                hkReal extra = m->m_rhsFactor * st->m_factor + tmp[2];
                tmp[2] = extra;
                hkReal imp = getStabilizedRelVel(info, f->j, mA, mB, f->j.lin.w + extra, m->m_tau, m->m_damping) * f->j.angA.w;
                if (imp > m->m_max) {
                    tmp[1] = m->m_max / imp;
                    imp = m->m_max;
                } else if (imp < m->m_min) {
                    tmp[1] = m->m_min / imp;
                    imp = m->m_min;
                } else {
                    tmp[1] = 1.0f;
                }
                applyImpulse(imp, f->j, mA, mB, tmp[0]);
                tmp += Table_LookupByteFlag(schemas);
                const SchemaTypeEnum& next = Schema_GetType(schemas + 0x50); schemas += 0x50; if (next != SchemaType(9)) break;
            } while (1);
            }
            break;
        case 10: {
            const JacP* j = (const JacP*)schemas;
            hkReal r = getRelVelP(*j, mA, mB);
            hkReal imp = r * j->angA.w;
            applyImpulseP(imp, *j, mA, mB, tmp[0]);
            tmp += 1;
            schemas += 0x40;
            break;
        }
        case 21: {
            const hkVector4* v = (const hkVector4*)schemas;
            mA->m_invMasses = v[0];
            mB->m_invMasses = v[1];
            schemas += 0x20;
            break;
        }
        case 22: {
            hkSimdReal f = info->m_subStepDeltaTime * st->m_stepIndex;
            Acc* bodies[2];
            bodies[0] = mA;
            bodies[1] = mB;
            const hkVector4* v = (const hkVector4*)schemas;
            Acc* b = bodies[*(const int*)(schemas + 0x10)];
            hkVector4 t; t.setMul4(f, *v);
            b->m_lin.add4(*v);
            b->m_lin.add4(t);
            b->m_sumLin.add4(t);
            schemas += 0x20;
            break;
        }
        case 2:
            schemas += *(const int*)(schemas + 4);
            break;
        case 24:
            Solver_UpdateChainRows(info, st, accums, schemas, tmp);
            tmp += ((const Schema*)schemas)->m_count;
            schemas += *(const int*)(schemas + 4);
            break;
        case 25:
            Solver_bf3cb0(info, st, accums, schemas, tmp);
            tmp += ((const Schema*)schemas)->m_count * 3;
            schemas += *(const int*)(schemas + 4);
            break;
        case 26:
            Solver_bf5d30(info, st, accums, schemas, tmp);
            tmp += ((const Schema*)schemas)->m_bodyA * 6;
            schemas += *(const int*)(schemas + 0x10);
            break;
        case 4:
        case 23:
        default:
            __debugbreak();
        case 0:
            return 0;
        }
    }
}
