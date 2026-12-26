// STATUS: 25.2% hkSolveConstraints variant: body of sister 00c02460 without the init check; SolverTmp passed in (arg 2). Block layout now = orig (17, 15, pair2, 20): case 15 ends `} while (t == 0xf); if (t != 0xf) break;}` before L_pair2 (an always-true test that gives L_pair2 a fall-through predecessor, so cl does not chain pair2 after pair1; also fixes the fstp st(0) tail merge). solvePair2 = per-copy clone for pair2 with a named `const Jac* j0 = &pc->j0`; applyImpulseQ/A/B = setMul3 forms per call; J_ (FILLER) knobs on horizontalAdd3 via getRelVelJ/getAngRelVelN per call. Left: x87 operand order in pair1 (fld [ebx] + fmulp/fxch vs fmul [ebx]), scalar zone 4 B low (tmp at esp+0x14, orig 0x18), case lengths 17 +24 (= 6 sites of `fld [ebx]; fld s; fld st(0); fmulp; fxch` in pair1, set by symbol numbering, not by the setMul3 form), 12 -8 (orig has if/else there: then-path jumps to the loop end), 22 +4; case 6 -8 is only loop-top padding; case 21 now exact (reads through schemas, add moved up by cl); 8 B long
// DOES: [Physics] Runs one solver pass over a constraint schema stream, applying impulses to the velocity accumulators.
// NAME: hkSolveConstraints (variant with external SolverTmp)
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
typedef float hkReal;
typedef hkReal hkSimdReal;
__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    hkSimdReal horizontalAdd3() const { return J_(y + x + z); }
    hkSimdReal horizontalAdd3NoJ() const { return y + x + z; }
    void setMul4(const hkVector4& a, hkReal s) { float* p = &x; const float* q = &a.x; { float& qk = p[0]; qk = q[0] * s; } p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
    void setMul3Q(const hkVector4& a, hkReal s) { float* p = &x; const float* q = &a.x; { float& qk = p[0]; qk = q[0] * s; } p[1] = q[1] * s; p[2] = q[2] * s; }
    void setMul3(const hkVector4& a, hkReal s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; }
    void mul3(const hkVector4& a) { float* p = &x; const float* q = &a.x; p[0] *= q[0]; p[1] *= q[1]; p[2] *= q[2]; }
    void setAdd3(const hkVector4& a, const hkVector4& b) { float* p = &x; const float* q = &a.x; const float* r = &b.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; p[2] = q[2] + r[2]; }
    void add3(const hkVector4& a) { float* p = &x; const float* q = &a.x; p[0] += q[0]; p[1] += q[1]; p[2] += q[2]; }
    void sub3(const hkVector4& a) { float* p = &x; const float* q = &a.x; p[0] -= q[0]; p[1] -= q[1]; p[2] -= q[2]; }
};

struct Acc {
    hkVector4 m_scratch;   // +0x00
    hkVector4 m_lin;       // +0x10
    hkVector4 m_ang;       // +0x20
    hkVector4 m_invMasses; // +0x30
    hkVector4 m_40;        // +0x40
    hkVector4 m_scr1;      // +0x50
    hkVector4 m_pad[2];
};

struct Jac {
    hkVector4 lin;   // w = rhs
    hkVector4 angA;  // w = invDiag
    hkVector4 angB;  // w = matrix diag
};

struct Schema {
    signed char m_type;
    unsigned char m_1;
    unsigned short m_2;
    unsigned short m_bodyA;
    unsigned short m_bodyB;
    int m_8;
    int m_c;
};

struct PairContact {
    Jac j0;
    Jac j1;
    hkReal m01;
    hkReal pad[3];
};

struct SolverTmp {
    int m_i;
    hkReal m_f;
};

extern "C" unsigned char __cdecl Havok_CheckComponentsEnabled(int);
extern unsigned char g_hkKeycodeOk;

struct SolverInfo {
    char pad[0x8];
    hkReal m_8;
    char pad_c[0x24];
    hkReal m_30;
    char pad_34[0xc];
    hkReal m_40;
};

extern unsigned char g_table_1166720[];

extern const double g_dbl_f1cd60;

void Solver_UpdateChainRows(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);
void Solver_bf3cb0(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);
void Solver_bf5d30(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);
struct SchemaType { signed char m_t; SchemaType() {} };
SchemaType __cdecl Schema_GetType(const signed char* p);
int Table_LookupByteFlag(const signed char* p);

struct Jac2Ang {
    hkVector4 angA;  // w = invDiag
    hkVector4 angB;  // w = rhs
};
struct JacAngFriction {
    Jac2Ang j;
    hkReal m_maxImpulse;
};
struct JacAngLimit {
    Jac2Ang j;
    hkReal m_min;
    hkReal m_max;
    hkReal m_tau;
};
struct JacAngMotor {
    Jac2Ang j;
    hkReal m_lo;
    hkReal m_hi;
    hkReal m_velocity;
    hkReal m_tau;
    hkReal m_damping;
};

static __forceinline hkReal getAngRelVel(const Jac2Ang* jac, const Acc* a, const Acc* b)
{
    const hkVector4& jB = jac->angB; const hkVector4& bA = b->m_ang;
    hkVector4 ta; ta.setMul4(a->m_ang, jac->angA);
    hkVector4 tb; tb.setMul4(bA, jB);
    ta.setAdd4(tb, ta);
    return jac->angB.w - ta.horizontalAdd3();
}

static __forceinline void applyAngImpulse(hkReal s, const Jac2Ang* j, Acc* ba, Acc* bb, hkReal* acc)
{
    hkVector4 ta, tb;
    ta.setMul3(ba->m_invMasses, s);
    tb.setMul3(bb->m_invMasses, s);
    ta.mul3(j->angA);
    tb.mul3(j->angB);
    ba->m_ang.add3(ta);
    bb->m_ang.add3(tb);
    *acc = s + *acc;
}

static __forceinline hkReal getRelVel(const Jac* jac, const Acc* a, const Acc* b)
{
    const hkVector4& jB = jac->angB; const hkVector4& bA = b->m_ang;
    hkVector4 d; d.setSub4(a->m_lin, b->m_lin);
    hkVector4 ta; ta.setMul4(a->m_ang, jac->angA);
    hkVector4 tb; tb.setMul4(bA, jB);
    d.setMul4(jac->lin, d);
    ta.setAdd4(tb, ta);
    ta.add4(d);
    return jac->lin.w - ta.horizontalAdd3NoJ();
}
static __forceinline hkReal getRelVelJ(const Jac* jac, const Acc* a, const Acc* b)
{
    const hkVector4& jB = jac->angB; const hkVector4& bA = b->m_ang;
    hkVector4 d; d.setSub4(a->m_lin, b->m_lin);
    hkVector4 ta; ta.setMul4(a->m_ang, jac->angA);
    hkVector4 tb; tb.setMul4(bA, jB);
    d.setMul4(jac->lin, d);
    ta.setAdd4(tb, ta);
    ta.add4(d);
    return jac->lin.w - ta.horizontalAdd3();
}
static __forceinline hkReal getAngRelVelN(const Jac2Ang* jac, const Acc* a, const Acc* b)
{
    const hkVector4& jB = jac->angB; const hkVector4& bA = b->m_ang;
    hkVector4 ta; ta.setMul4(a->m_ang, jac->angA);
    hkVector4 tb; tb.setMul4(bA, jB);
    ta.setAdd4(tb, ta);
    return jac->angB.w - ta.horizontalAdd3NoJ();
}

static __forceinline void applyImpulse(hkReal s, const Jac* j, Acc* ba, Acc* bb, hkReal* acc)
{
    const hkVector4& imA = ba->m_invMasses;
    const hkVector4& imB = bb->m_invMasses;
    const hkVector4& ja = j->angA;
    const hkVector4& jl = j->lin;
    const hkVector4& jb = j->angB;
    hkVector4& linA = ba->m_lin;
    hkVector4& linB = bb->m_lin;
    hkVector4& angA = ba->m_ang;
    hkVector4& angB = bb->m_ang;
    hkVector4 ta, tb, la, lb;
    ta.setMul4(imA, s);
    tb.setMul4(imB, s);
    la.setMul3(jl, ta.w);
    lb.setMul3(jl, tb.w);
    linA.setAdd3(linA, la);
    linB.sub3(lb);
    ta.mul3(ja);
    tb.mul3(jb);
    angA.add3(ta);
    angB.add3(tb);
    *acc = s + *acc;
}

static __forceinline void applyImpulseQ(hkReal s, const Jac* j, Acc* ba, Acc* bb, hkReal* acc)
{
    const hkVector4& imA = ba->m_invMasses;
    const hkVector4& imB = bb->m_invMasses;
    const hkVector4& ja = j->angA;
    const hkVector4& jl = j->lin;
    const hkVector4& jb = j->angB;
    hkVector4& linA = ba->m_lin;
    hkVector4& linB = bb->m_lin;
    hkVector4& angA = ba->m_ang;
    hkVector4& angB = bb->m_ang;
    hkVector4 ta, tb, la, lb;
    ta.setMul4(imA, s);
    tb.setMul4(imB, s);
    la.setMul3Q(jl, ta.w);
    lb.setMul3Q(jl, tb.w);
    linA.setAdd3(linA, la);
    linB.sub3(lb);
    ta.mul3(ja);
    tb.mul3(jb);
    angA.add3(ta);
    angB.add3(tb);
    *acc = s + *acc;
}

static __forceinline void applyImpulseA(hkReal s, const Jac* j, Acc* ba, Acc* bb, hkReal* acc)
{
    const hkVector4& imA = ba->m_invMasses;
    const hkVector4& imB = bb->m_invMasses;
    const hkVector4& ja = j->angA;
    const hkVector4& jl = j->lin;
    const hkVector4& jb = j->angB;
    hkVector4& linA = ba->m_lin;
    hkVector4& linB = bb->m_lin;
    hkVector4& angA = ba->m_ang;
    hkVector4& angB = bb->m_ang;
    hkVector4 ta, tb, la, lb;
    ta.setMul4(imA, s);
    tb.setMul4(imB, s);
    la.setMul3Q(jl, ta.w);
    lb.setMul3(jl, tb.w);
    linA.setAdd3(linA, la);
    linB.sub3(lb);
    ta.mul3(ja);
    tb.mul3(jb);
    angA.add3(ta);
    angB.add3(tb);
    *acc = s + *acc;
}

static __forceinline void applyImpulseB(hkReal s, const Jac* j, Acc* ba, Acc* bb, hkReal* acc)
{
    const hkVector4& imA = ba->m_invMasses;
    const hkVector4& imB = bb->m_invMasses;
    const hkVector4& ja = j->angA;
    const hkVector4& jl = j->lin;
    const hkVector4& jb = j->angB;
    hkVector4& linA = ba->m_lin;
    hkVector4& linB = bb->m_lin;
    hkVector4& angA = ba->m_ang;
    hkVector4& angB = bb->m_ang;
    hkVector4 ta, tb, la, lb;
    ta.setMul4(imA, s);
    tb.setMul4(imB, s);
    la.setMul3(jl, ta.w);
    lb.setMul3Q(jl, tb.w);
    linA.setAdd3(linA, la);
    linB.sub3(lb);
    ta.mul3(ja);
    tb.mul3(jb);
    angA.add3(ta);
    angB.add3(tb);
    *acc = s + *acc;
}

static __forceinline void solvePair(const signed char* schemas, Acc* mA, Acc* mB, hkReal* tmp)
{
    {
        const PairContact* pc = (const PairContact*)schemas;
        hkVector4 rv;
        rv.x = getRelVel(&pc->j0, mA, mB);
        rv.y = getRelVel(&pc->j1, mA, mB);
        const hkReal& r0 = rv.x;
        const hkReal& r1 = rv.y;
        hkReal imp0 = pc->j0.angB.w * r0 + pc->m01 * r1;
        hkReal imp1 = pc->j1.angB.w * r1 + pc->m01 * r0;
        if (imp0 > 0.0f) {
            if (imp1 > 0.0f) {
                applyImpulse(imp0, &pc->j0, mA, mB, &tmp[0]);
                applyImpulse(imp1, &pc->j1, mA, mB, &tmp[1]);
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
                    applyImpulse(x0, &pc->j0, mA, mB, &tmp[0]);
                }
            } else {
                applyImpulse(x1, &pc->j1, mA, mB, &tmp[1]);
            }
        }
    }
}
static __forceinline void solvePair2(const signed char* schemas, Acc* mA, Acc* mB, hkReal* tmp)
{
    {
        const PairContact* pc = (const PairContact*)schemas;
        const Jac* j0 = &pc->j0;
        hkVector4 rv;
        rv.x = getRelVel(j0, mA, mB);
        rv.y = getRelVel(&pc->j1, mA, mB);
        const hkReal& r0 = rv.x;
        const hkReal& r1 = rv.y;
        hkReal imp0 = pc->j0.angB.w * r0 + pc->m01 * r1;
        hkReal imp1 = pc->j1.angB.w * r1 + pc->m01 * r0;
        if (imp0 > 0.0f) {
            if (imp1 > 0.0f) {
                applyImpulse(imp0, j0, mA, mB, &tmp[0]);
                applyImpulse(imp1, &pc->j1, mA, mB, &tmp[1]);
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
                    applyImpulseA(x0, j0, mA, mB, &tmp[0]);
                }
            } else {
                applyImpulse(x1, &pc->j1, mA, mB, &tmp[1]);
            }
        }
    }
}


static __forceinline void relVelVec(hkVector4& out, const Jac* j, const hkVector4& linA, const hkVector4& angA, const hkVector4& linB, const hkVector4& angB)
{
    hkVector4 d; d.setSub4(linA, linB);
    hkVector4 ta; ta.setMul4(angA, j->angA);
    hkVector4 tb; tb.setMul4(angB, j->angB);
    d.mul4(j->lin);
    ta.setAdd4(tb, ta);
    out.setAdd4(ta, d);
}

static __forceinline void angVelVec(hkVector4& out, const Jac2Ang* j, const hkVector4& angA, const hkVector4& angB)
{
    hkVector4 ta; ta.setMul4(angA, j->angA);
    hkVector4 tb; tb.setMul4(angB, j->angB);
    out.setAdd4(tb, ta);
}

struct JacFriction { Jac j; hkReal m_maxImpulse; };
struct JacLimit { Jac j; hkReal m_min; hkReal m_max; };
struct JacUserTau { Jac j; hkReal m_tau; hkReal m_damping; };
struct JacMotor { Jac j; hkReal m_lo; hkReal m_hi; hkReal m_velocity; hkReal m_tau; hkReal m_damping; };
struct Friction2d { Jac j0; Jac j1; hkReal m01; hkReal m_maxFriction; hkReal pad[2]; };
struct Friction3d { Jac j0; Jac j1; Jac2Ang ja; hkReal m01; hkReal m_maxFriction; hkReal m_angScale; hkReal pad; };
struct JacPulley { hkVector4 linA; hkVector4 linB; hkVector4 angA; hkVector4 angB; };

// FUNCTION: 00c0c220
int Anim_EvaluateChannelSet(const SolverInfo* info, SolverTmp* st, const signed char* schemasIn, Acc* accums, hkReal* tmpIn)
{
    hkReal* tmp = tmpIn;
    const signed char* schemas = schemasIn;
    Acc* mA;
    Acc* mB;
L_header:
    {
        const Schema* h = (const Schema*)schemas;
        mA = accums + h->m_bodyA;
        mB = accums + h->m_bodyB;
    }
L_skip:
    schemas += 0x10;
    for (;;) {
        switch (((const Schema*)schemas)->m_type) {
        case 1:
            goto L_header;
        case 3:
            goto L_skip;
        case 17:
        case 18:
            solvePair(schemas, mA, mB, tmp);
            tmp += 2;
            schemas += 0x70;
            if (*schemas == 0x11) goto L_pair2;
            break;
        case 15:
        case 16:
            {signed char t;
            do {
                const Jac* j = (const Jac*)schemas;
                hkReal r = getRelVel(j, mA, mB);
                if (!(r < 0.0f)) {
                    hkReal imp = r * j->angA.w;
                    applyImpulse(imp, j, mA, mB, tmp);
                }
                tmp += g_table_1166720[*schemas];
                t = schemas[0x30];
                schemas += 0x30;
            } while (t == 0xf);
            if (t != 0xf) break;}
        L_pair2:
            solvePair2(schemas, mA, mB, tmp);
            tmp += 2;
            schemas += 0x70;
            if (*schemas != 0x14) break;
        case 20:
            {
                const Friction3d* f3 = (const Friction3d*)schemas;
                hkVector4 rv;
                rv.x = getRelVel(&f3->j0, mA, mB);
                rv.y = getRelVel(&f3->j1, mA, mB);
                rv.z = getAngRelVel(&f3->ja, mA, mB);
                const hkReal& r0 = rv.x;
                const hkReal& r1 = rv.y;
                hkReal i2 = f3->ja.angA.w * rv.z;
                hkReal i0 = f3->j0.angB.w * r0 + f3->m01 * r1;
                hkReal i1 = f3->j1.angB.w * r1 + f3->m01 * r0;
                hkReal len2 = i0 * i0 + i1 * i1 + i2 * i2;
                hkReal m2 = f3->m_maxFriction * f3->m_maxFriction;
                if (m2 < len2) {
                    hkReal invLen = 1.0f / ::sqrtf(len2);
                    hkReal f = invLen * f3->m_maxFriction;
                    i0 *= f;
                    i1 *= f;
                    i2 *= f;
                    tmp[3] = f;
                } else {
                    tmp[3] = 1.0f;
                }
                i2 *= f3->m_angScale;
                applyImpulse(i0, &f3->j0, mA, mB, &tmp[0]);
                applyImpulse(i1, &f3->j1, mA, mB, &tmp[1]);
                applyAngImpulse(i2, &f3->ja, mA, mB, &tmp[2]);
                tmp += 4;
                schemas += 0x90;
                if (*schemas == 1) goto L_header;
                break;
            }
        case 19:
            {
                const Friction2d* f2 = (const Friction2d*)schemas;
                hkVector4 rv;
                rv.x = getRelVel(&f2->j0, mA, mB);
                rv.y = getRelVelJ(&f2->j1, mA, mB);
                const hkReal& r0 = rv.x;
                const hkReal& r1 = rv.y;
                hkReal maxF = f2->m_maxFriction;
                hkReal m2 = maxF * maxF;
                hkReal i0 = f2->j0.angB.w * r0 + f2->m01 * r1;
                hkReal i1 = f2->j1.angB.w * r1 + f2->m01 * r0;
                hkReal len2 = i0 * i0 + i1 * i1;
                if (m2 < len2) {
                    hkReal f = ::sqrtf(m2 / len2);
                    i0 *= f;
                    i1 *= f;
                    tmp[2] = f;
                } else {
                    tmp[2] = 1.0f;
                }
                applyImpulse(i0, &f2->j0, mA, mB, &tmp[0]);
                applyImpulse(i1, &f2->j1, mA, mB, &tmp[1]);
                tmp += 3;
                schemas += 0x70;
                { SchemaType ty = Schema_GetType(schemas); if (ty.m_t == 1) goto L_header; }
                break;
            }
        case 13:
            for (;;) {
                const JacAngFriction* jf = (const JacAngFriction*)schemas;
                const Jac2Ang* j = &jf->j;
                hkReal r = getAngRelVelN(j, mA, mB);
                hkReal imp = r * j->angA.w;
                hkReal absImp = ::fabsf(imp);
                if (jf->m_maxImpulse < absImp) {
                    hkReal f = jf->m_maxImpulse / absImp;
                    imp = imp * f;
                    tmp[1] = f;
                } else {
                    tmp[1] = 1.0f;
                }
                applyAngImpulse(imp, j, mA, mB, tmp);
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x30;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 13) break;
            }
            break;
        case 12:
            for (;;) {
                const JacAngLimit* jl = (const JacAngLimit*)schemas;
                const Jac2Ang* j = &jl->j;
                hkReal tau = jl->m_tau;
                hkVector4 d0; d0.setSub4(mA->m_ang, mA->m_scr1);
                hkVector4 d1; d1.setSub4(mB->m_ang, mB->m_scr1);
                hkVector4 u; angVelVec(u, j, d0, d1);
                const hkVector4 sa = mA->m_scr1;
                const hkVector4 sb = mB->m_scr1;
                hkVector4 w; angVelVec(w, j, sa, sb);
                w.mul4(info->m_40 * tau);
                u.mul4(info->m_8);
                hkVector4 v; v.setAdd4(w, u);
                hkReal r = tau * j->angB.w - v.horizontalAdd3NoJ();
                hkReal d = r - jl->m_min;
                if (d > 0.0f) {
                    hkReal imp = d * j->angA.w;
                    applyAngImpulse(imp, j, mA, mB, tmp);
                }
                hkReal e = r - jl->m_max;
                if (e < 0.0f) {
                    hkReal imp = e * j->angA.w;
                    applyAngImpulse(imp, j, mA, mB, tmp);
                }
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x30;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 12) break;
            }
            break;
        case 14:
            for (;;) {
                const JacAngMotor* jm = (const JacAngMotor*)schemas;
                const Jac2Ang* j = &jm->j;
                hkReal p = jm->m_velocity * st->m_f + tmp[2];
                tmp[2] = p;
                hkReal tau = jm->m_tau;
                hkVector4 d0; d0.setSub4(mA->m_ang, mA->m_scr1);
                hkVector4 d1; d1.setSub4(mB->m_ang, mB->m_scr1);
                hkVector4 u; angVelVec(u, j, d0, d1);
                const hkVector4 sa = mA->m_scr1;
                const hkVector4 sb = mB->m_scr1;
                hkVector4 w; angVelVec(w, j, sa, sb);
                w.mul4(info->m_40 * tau);
                u.mul4(jm->m_damping);
                hkVector4 v; v.setAdd4(w, u);
                hkReal q = p + j->angB.w;
                hkReal r = tau * q - v.horizontalAdd3();
                hkReal imp = r * j->angA.w;
                if (jm->m_lo < imp) {
                    tmp[1] = jm->m_lo / imp;
                    imp = jm->m_lo;
                } else if (jm->m_hi > imp) {
                    tmp[1] = jm->m_hi / imp;
                    imp = jm->m_hi;
                } else {
                    tmp[1] = 1.0f;
                }
                applyAngImpulse(imp, j, mA, mB, tmp);
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x40;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 14) break;
            }
            break;
        case 11:
            for (;;) {
                const Jac2Ang* j = (const Jac2Ang*)schemas;
                hkReal r = getAngRelVelN(j, mA, mB);
                hkReal imp = r * j->angA.w;
                applyAngImpulse(imp, j, mA, mB, tmp);
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x20;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 11) break;
            }
            break;
        case 5:
            for (;;) {
                const Jac* j = (const Jac*)schemas;
                hkReal r = getRelVel(j, mA, mB);
                hkReal imp = r * j->angA.w;
                applyImpulse(imp, j, mA, mB, tmp);
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x30;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 5) break;
            }
            break;
        case 6:
            for (;;) {
                const JacUserTau* jt = (const JacUserTau*)schemas;
                const Jac* j = &jt->j;
                hkReal tau = jt->m_tau;
                hkVector4 a0; a0.setSub4(mA->m_lin, mA->m_40);
                hkVector4 a1; a1.setSub4(mA->m_ang, mA->m_scr1);
                hkVector4 b0; b0.setSub4(mB->m_lin, mB->m_40);
                hkVector4 b1; b1.setSub4(mB->m_ang, mB->m_scr1);
                hkVector4 u; relVelVec(u, j, a0, a1, b0, b1);
                const hkVector4 sal = mA->m_40;
                const hkVector4 saa = mA->m_scr1;
                const hkVector4 sbl = mB->m_40;
                const hkVector4 sba = mB->m_scr1;
                hkVector4 h; relVelVec(h, j, sal, saa, sbl, sba);
                h.mul4(tau * info->m_40);
                u.mul4(jt->m_damping);
                hkVector4 v; v.setAdd4(h, u);
                hkReal r = tau * j->lin.w - v.horizontalAdd3NoJ();
                hkReal imp = r * j->angA.w;
                applyImpulse(imp, j, mA, mB, tmp);
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x40;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 6) break;
            }
            break;
        case 8:
            for (;;) {
                const JacFriction* jf = (const JacFriction*)schemas;
                const Jac* j = &jf->j;
                hkReal r = getRelVel(j, mA, mB);
                hkReal imp = r * j->angA.w;
                hkReal absImp = ::fabsf(imp);
                if (jf->m_maxImpulse < absImp) {
                    hkReal f = jf->m_maxImpulse / absImp;
                    imp = imp * f;
                    tmp[1] = f;
                } else {
                    tmp[1] = 1.0f;
                }
                applyImpulse(imp, j, mA, mB, tmp);
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x40;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 8) break;
            }
            break;
        case 7:
            for (;;) {
                const JacLimit* jl = (const JacLimit*)schemas;
                const Jac* j = &jl->j;
                hkReal r = getRelVel(j, mA, mB);
                hkReal d = r - jl->m_min;
                if (d > 0.0f) {
                    hkReal imp = d * j->angA.w;
                    applyImpulse(imp, j, mA, mB, tmp);
                }
                hkReal e = r - jl->m_max;
                if (e < 0.0f) {
                    hkReal imp = e * j->angA.w;
                    applyImpulse(imp, j, mA, mB, tmp);
                }
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x40;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 7) break;
            }
            break;
        case 9:
            for (;;) {
                const JacMotor* jm = (const JacMotor*)schemas;
                const Jac* j = &jm->j;
                hkReal p = jm->m_velocity * st->m_f + tmp[2];
                tmp[2] = p;
                hkReal tau = jm->m_tau;
                hkVector4 a0; a0.setSub4(mA->m_lin, mA->m_40);
                hkVector4 a1; a1.setSub4(mA->m_ang, mA->m_scr1);
                hkVector4 b0; b0.setSub4(mB->m_lin, mB->m_40);
                hkVector4 b1; b1.setSub4(mB->m_ang, mB->m_scr1);
                hkVector4 u; relVelVec(u, j, a0, a1, b0, b1);
                const hkVector4 sal = mA->m_40;
                const hkVector4 saa = mA->m_scr1;
                const hkVector4 sbl = mB->m_40;
                const hkVector4 sba = mB->m_scr1;
                hkVector4 h; relVelVec(h, j, sal, saa, sbl, sba);
                h.mul4(tau * info->m_40);
                u.mul4(jm->m_damping);
                hkVector4 v; v.setAdd4(h, u);
                hkReal q = p + j->lin.w;
                hkReal r = tau * q - v.horizontalAdd3();
                hkReal imp = r * j->angA.w;
                if (jm->m_lo < imp) {
                    tmp[1] = jm->m_lo / imp;
                    imp = jm->m_lo;
                } else if (jm->m_hi > imp) {
                    tmp[1] = jm->m_hi / imp;
                    imp = jm->m_hi;
                } else {
                    tmp[1] = 1.0f;
                }
                applyImpulseA(imp, j, mA, mB, tmp);
                tmp += Table_LookupByteFlag(schemas);
                schemas += 0x50;
                SchemaType ty = Schema_GetType(schemas);
                if (ty.m_t != 9) break;
            }
            break;
        case 10:
            {
                const JacPulley* jp = (const JacPulley*)schemas;
                hkVector4 la; la.setMul4(mA->m_lin, jp->linA);
                hkVector4 lb; lb.setMul4(jp->linB, mB->m_lin);
                hkVector4 aa; aa.setMul4(mA->m_ang, jp->angA);
                hkVector4 ab; ab.setMul4(mB->m_ang, jp->angB);
                hkVector4 d; d.setSub4(la, lb);
                aa.setAdd4(ab, aa);
                aa.setAdd4(d, aa);
                hkReal r = jp->linA.w - aa.horizontalAdd3NoJ();
                hkReal imp = r * jp->angA.w;
                hkVector4 ta, tb, l1, l2;
                ta.setMul4(mA->m_invMasses, imp);
                tb.setMul4(mB->m_invMasses, imp);
                l1.setMul3(jp->linA, ta.w);
                l2.setMul3(jp->linB, tb.w);
                mA->m_lin.setAdd3(mA->m_lin, l1);
                mB->m_lin.sub3(l2);
                ta.mul3(jp->angA);
                tb.mul3(jp->angB);
                mA->m_ang.add3(ta);
                mB->m_ang.add3(tb);
                tmp[0] = imp + tmp[0];
                tmp += 1;
                schemas += 0x40;
            }
            break;
        case 21:
            {
                const hkVector4* v = (const hkVector4*)schemas;
                mA->m_invMasses.x = v[0].x; mA->m_invMasses.y = v[0].y; mA->m_invMasses.z = v[0].z; mA->m_invMasses.w = v[0].w;
                mB->m_invMasses.x = v[1].x; mB->m_invMasses.y = v[1].y; mB->m_invMasses.z = v[1].z; mB->m_invMasses.w = v[1].w;
                schemas += 0x20;
                break;
            }
        case 22:
            {
                hkReal f = info->m_30 * st->m_i;
                Acc* bodies[2];
                int idx = *(const int*)(schemas + 0x10);
                bodies[0] = mA;
                bodies[1] = mB;
                Acc* b = bodies[idx];
                const hkVector4& v = *(const hkVector4*)schemas;
                hkVector4 t; t.setMul4(v, f);
                b->m_lin.add4(v);
                b->m_lin.add4(t);
                b->m_40.add4(t);
                schemas += 0x20;
                break;
            }
        case 2:
            schemas += *(const int*)(schemas + 4);
            break;
        case 24:
            Solver_UpdateChainRows(info, st, accums, schemas, tmp);
            tmp += ((const Schema*)schemas)->m_2;
            schemas += *(const int*)(schemas + 4);
            break;
        case 25:
            Solver_bf3cb0(info, st, accums, schemas, tmp);
            tmp += ((const Schema*)schemas)->m_2 * 3;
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
            return 1;
        }
    }
}
