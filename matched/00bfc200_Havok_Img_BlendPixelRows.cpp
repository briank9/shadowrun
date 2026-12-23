// STATUS: 10.1% hkSolveConstraints: all 27 schema cases + integration written from asm (insn ratio 0.62); diffs: pair2/case20 block layout, integration regs, x87 operand forms
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
static __forceinline hkReal hkMath_fabs(hkReal r) { return (hkReal)fabs(r); }
static __forceinline hkReal hkMath_sqrt(hkReal r) { return (hkReal)sqrt(r); }

__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline hkSimdReal horizontalAdd3() const { return y + x + z; }
    __forceinline void setMul4(const hkVector4& a, hkReal s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
    __forceinline void setMul3(const hkVector4& a, hkReal s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; }
    __forceinline void mul3(const hkVector4& a) { float* p = &x; const float* q = &a.x; p[0] *= q[0]; p[1] *= q[1]; p[2] *= q[2]; }
    __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { float* p = &x; const float* q = &a.x; const float* r = &b.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; p[2] = q[2] + r[2]; }
    __forceinline void add3(const hkVector4& a) { float* p = &x; const float* q = &a.x; p[0] += q[0]; p[1] += q[1]; p[2] += q[2]; }
    __forceinline void addMul4(hkSimdReal r, const hkVector4& a) { x += r.m_real * a.x; y += r.m_real * a.y; z += r.m_real * a.z; w += r.m_real * a.w; }
    __forceinline void setMul4(hkSimdReal r, const hkVector4& a) { x = r.m_real * a.x; y = r.m_real * a.y; z = r.m_real * a.z; w = r.m_real * a.w; }
    __forceinline void mul4(hkSimdReal r) { x *= r.m_real; y *= r.m_real; z *= r.m_real; w *= r.m_real; }
    __forceinline void mul4f(hkReal r) { x *= r; y *= r; z *= r; w *= r; }
    __forceinline void setZero4() { x = y = z = w = 0.0f; }
    __forceinline void setAbs4(const hkVector4& a) { x = hkMath_fabs(a.x); y = hkMath_fabs(a.y); z = hkMath_fabs(a.z); w = hkMath_fabs(a.w); }
    __forceinline void assign(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline void sub3(const hkVector4& a) { float* p = &x; const float* q = &a.x; p[0] -= q[0]; p[1] -= q[1]; p[2] -= q[2]; }
};

struct DeactivationInfo {
    hkReal m_linThresholdInv;      // 0
    hkReal m_angThresholdInv;      // 4
    hkReal m_slowMultiplier;       // 8
    hkReal m_sleepThreshold;       // c
    unsigned short m_numFrames;    // 10
    char pad_12[0xe];
};

struct hkpSolverInfo {
    hkReal m_one;
    hkReal m_4;
    hkReal m_8;
    hkReal m_c;
    hkVector4 m_globalAccelerationPerSubStep; // 0x10
    char pad_20[0x10];
    float m_subStepDeltaTime;                 // 0x30
    char pad_34[0xc];
    float m_tau;                              // 0x40
    char pad_44[0x20];
    DeactivationInfo m_deactivationInfo[6];   // 0x64
    char pad_124[0x12c - 0x124];
    int m_numSteps;                           // 0x12c
    int m_numMicroSteps;                      // 0x130
    char pad_134[4];
    float m_damping;                          // 0x138
};

struct hkpVelocityAccumulator {
    unsigned char m_type;                     // 0
    char pad_1[3];
    unsigned int m_counter;                   // 4
    int m_deactivationClass;                  // 8
    char pad_c[4];
    hkVector4 m_linearVel;                    // 0x10
    hkVector4 m_angularVel;                   // 0x20
    hkVector4 m_invMasses;                    // 0x30
    hkVector4 m_sumLinearVel;                 // 0x40
    hkVector4 m_sumAngularVel;                // 0x50
    char pad_60[0x20];
};

struct hkpSolverStepInfo { int m_stepIndex; float m_factor; };

struct hkpJacobianSchema {
    signed char m_type;
    char pad_1;
    unsigned short m_count;                   // 2
    unsigned short m_a;                       // 4
    unsigned short m_b;                       // 6
    char pad_8[8];
};

struct Jac {
    hkVector4 lin;   // w = rhs
    hkVector4 angA;  // w = invDiag
    hkVector4 angB;  // w = matrix diag
};

struct PairContact {
    Jac j0;
    Jac j1;
    hkReal m01;
    hkReal pad[3];
};

extern unsigned char g_table_1166720[];
extern bool g_solverEnabled;
bool Solver_Init(int);
void Solver_Case24(const hkpSolverInfo*, hkpSolverStepInfo*, hkpVelocityAccumulator*, const char*, float*);
void Solver_Case25(const hkpSolverInfo*, hkpSolverStepInfo*, hkpVelocityAccumulator*, const char*, float*);
void Solver_Case26(const hkpSolverInfo*, hkpSolverStepInfo*, hkpVelocityAccumulator*, const char*, float*);
int Solver_Generic(int type, const char* s, hkpVelocityAccumulator* a, hkpVelocityAccumulator* b, float* temp, float tau);
extern hkVector4 g_vec_1164200;
extern hkVector4 g_vec_feaf50;

static __forceinline int cmpLess4(const hkVector4& v, double c)
{
    return (v.x < c ? 8 : 0) | (v.y < c ? 4 : 0) | (v.z < c ? 2 : 0) | (v.w < c ? 1 : 0);
}
static __forceinline int cmpLessEqual4(const hkVector4& v, hkReal c)
{
    return (v.x <= c ? 8 : 0) | (v.y <= c ? 4 : 0) | (v.z <= c ? 2 : 0) | (v.w <= c ? 1 : 0);
}
static __forceinline int isOk4(const hkVector4& v)
{
    return (v.x == v.x ? 8 : 0) | (v.y == v.y ? 4 : 0) | (v.z == v.z ? 2 : 0) | (v.w == v.w ? 1 : 0);
}

static __forceinline void integrateAcc(hkpVelocityAccumulator* a, const hkpSolverInfo* info, bool lastStep, hkReal tau, const hkVector4& g)
{
    hkVector4 dl; dl.setSub4(a->m_linearVel, a->m_sumLinearVel);
    hkVector4 da; da.setSub4(a->m_angularVel, a->m_sumAngularVel);
    a->m_sumLinearVel.addMul4(hkSimdReal(info->m_subStepDeltaTime), dl);
    a->m_sumAngularVel.addMul4(hkSimdReal(info->m_subStepDeltaTime), da);
    if (!lastStep) {
        dl.setAdd4(a->m_sumLinearVel, dl);
        da.add4(a->m_sumAngularVel);
        dl.add4(g);
    } else {
        a->m_sumLinearVel.mul4f(tau);
        a->m_sumAngularVel.mul4f(tau);
    }
    a->m_linearVel.assign(dl);
    a->m_angularVel.assign(da);
}

static __forceinline hkReal getRelVel(const Jac* jac, const hkpVelocityAccumulator* a, const hkpVelocityAccumulator* b)
{
    const hkVector4& jB = jac->angB; const hkVector4& bA = b->m_angularVel;
    hkVector4 d; d.setSub4(a->m_linearVel, b->m_linearVel);
    hkVector4 ta; ta.setMul4(a->m_angularVel, jac->angA);
    hkVector4 tb; tb.setMul4(bA, jB);
    d.setMul4(jac->lin, d);
    ta.setAdd4(tb, ta);
    ta.add4(d);
    return jac->lin.w - ta.horizontalAdd3();
}

static __forceinline void applyImpulse(hkReal s, const Jac* j, hkpVelocityAccumulator* ba, hkpVelocityAccumulator* bb, hkReal* acc)
{
    const hkVector4& imA = ba->m_invMasses;
    const hkVector4& imB = bb->m_invMasses;
    const hkVector4& ja = j->angA;
    const hkVector4& jl = j->lin;
    const hkVector4& jb = j->angB;
    hkVector4& linA = ba->m_linearVel;
    hkVector4& linB = bb->m_linearVel;
    hkVector4& angA = ba->m_angularVel;
    hkVector4& angB = bb->m_angularVel;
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

static __forceinline void solvePair(const char* schemas, hkpVelocityAccumulator* mA, hkpVelocityAccumulator* mB, hkReal* tmp)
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

struct AngJac {
    hkVector4 angA;  // w = invDiag
    hkVector4 angB;  // w = rhs
};

struct Friction2dAng {
    Jac j0;
    Jac j1;
    AngJac j2;
    hkReal m01;
    hkReal maxImpulse;
    hkReal angFactor;
    hkReal pad;
};



static __forceinline hkReal getAngRelVel(const AngJac* jac, const hkpVelocityAccumulator* a, const hkpVelocityAccumulator* b)
{
    hkVector4 ta; ta.setMul4(jac->angA, a->m_angularVel);
    hkVector4 tb; tb.setMul4(jac->angB, b->m_angularVel);
    ta.setAdd4(tb, ta);
    return jac->angB.w - ta.horizontalAdd3();
}

static __forceinline void applyAngImpulse(hkReal s, const AngJac* j, hkpVelocityAccumulator* ba, hkpVelocityAccumulator* bb, hkReal* acc)
{
    hkVector4 ta, tb;
    ta.setMul3(ba->m_invMasses, s);
    tb.setMul3(bb->m_invMasses, s);
    ta.mul3(j->angA);
    tb.mul3(j->angB);
    ba->m_angularVel.add3(ta);
    bb->m_angularVel.add3(tb);
    *acc = s + *acc;
}

static __forceinline void solveFriction2dAng(const char* schemas, hkpVelocityAccumulator* mA, hkpVelocityAccumulator* mB, hkReal* tmp)
{
    const Friction2dAng* f = (const Friction2dAng*)schemas;
    hkVector4 rv;
    rv.x = getRelVel(&f->j0, mA, mB);
    rv.y = getRelVel(&f->j1, mA, mB);
    rv.z = getAngRelVel(&f->j2, mA, mB);
    hkReal imp2 = f->j2.angA.w * rv.z;
    hkReal imp0 = f->j0.angB.w * rv.x + f->m01 * rv.y;
    hkReal imp1 = f->j1.angB.w * rv.y + f->m01 * rv.x;
    hkReal len2 = imp0 * imp0 + imp1 * imp1 + imp2 * imp2;
    hkReal max2 = f->maxImpulse * f->maxImpulse;
    if (len2 > max2) {
        hkReal inv = 1.0f / hkMath_sqrt(len2);
        hkReal fac = inv * f->maxImpulse;
        imp0 *= fac;
        imp1 *= fac;
        imp2 *= fac;
        tmp[3] = fac;
    } else {
        tmp[3] = 1.0f;
    }
    imp2 = f->angFactor * imp2;
    applyImpulse(imp0, &f->j0, mA, mB, &tmp[0]);
    applyImpulse(imp1, &f->j1, mA, mB, &tmp[1]);
    applyAngImpulse(imp2, &f->j2, mA, mB, &tmp[2]);
}
struct Friction2d {
    Jac j0;
    Jac j1;
    hkReal m01;
    hkReal maxImpulse;
    hkReal pad[2];
};

unsigned char* __cdecl Copy_Byte(unsigned char* dst, unsigned char* src);

static __forceinline void solveFriction2d(const char* schemas, hkpVelocityAccumulator* mA, hkpVelocityAccumulator* mB, hkReal* tmp)
{
    const Friction2d* f = (const Friction2d*)schemas;
    hkVector4 rv;
    rv.x = getRelVel(&f->j0, mA, mB);
    rv.y = getRelVel(&f->j1, mA, mB);
    hkReal maxImp = f->maxImpulse;
    hkReal max2 = maxImp * maxImp;
    hkReal imp0 = f->j0.angB.w * rv.x + f->m01 * rv.y;
    hkReal imp1 = f->j1.angB.w * rv.y + f->m01 * rv.x;
    hkReal len2 = imp0 * imp0 + imp1 * imp1;
    if (len2 > max2) {
        hkReal fac = hkMath_sqrt(max2 / len2);
        imp0 *= fac;
        imp1 *= fac;
        tmp[2] = fac;
    } else {
        tmp[2] = 1.0f;
    }
    applyImpulse(imp0, &f->j0, mA, mB, &tmp[0]);
    applyImpulse(imp1, &f->j1, mA, mB, &tmp[1]);
}
int Table_LookupByteFlag(char* p);

static __forceinline hkReal getAngRelVel2(const AngJac* jac, const hkpVelocityAccumulator* a, const hkpVelocityAccumulator* b)
{
    hkVector4 ta; ta.setMul4(a->m_angularVel, jac->angA);
    hkVector4 tb; tb.setMul4(b->m_angularVel, jac->angB);
    ta.setAdd4(tb, ta);
    return jac->angB.w - (ta.x + ta.y + ta.z);
}
struct AngFriction {
    AngJac j;
    hkReal maxImpulse;
    hkReal pad[3];
};

struct Jac2 {
    hkVector4 linA;  // w = rhs
    hkVector4 linB;
    hkVector4 angA;  // w = invDiag
    hkVector4 angB;
};

static __forceinline hkReal getRelVel2(const Jac2* j, const hkpVelocityAccumulator* a, const hkpVelocityAccumulator* b)
{
    hkVector4 la; la.setMul4(j->linA, a->m_linearVel);
    hkVector4 lb; lb.setMul4(j->linB, b->m_linearVel);
    hkVector4 aa; aa.setMul4(a->m_angularVel, j->angA);
    hkVector4 ab; ab.setMul4(b->m_angularVel, j->angB);
    hkVector4 d; d.setSub4(la, lb);
    aa.setAdd4(ab, aa);
    aa.setAdd4(d, aa);
    return j->linA.w - aa.horizontalAdd3();
}

static __forceinline void applyImpulse2(hkReal s, const Jac2* j, hkpVelocityAccumulator* ba, hkpVelocityAccumulator* bb, hkReal* acc)
{
    hkVector4 ta, tb, la, lb;
    ta.setMul4(ba->m_invMasses, s);
    tb.setMul4(bb->m_invMasses, s);
    la.setMul3(j->linA, ta.w);
    lb.setMul3(j->linB, tb.w);
    ba->m_linearVel.add3(la);
    bb->m_linearVel.sub3(lb);
    ta.mul3(j->angA);
    tb.mul3(j->angB);
    ba->m_angularVel.add3(ta);
    bb->m_angularVel.add3(tb);
    *acc = s + *acc;
}

struct LinFriction {
    Jac j;
    hkReal maxImpulse;
    hkReal pad[3];
};

struct LinLimit {
    Jac j;
    hkReal minLimit;
    hkReal maxLimit;
    hkReal pad[2];
};

struct UserTau {
    Jac j;
    hkReal m_tau;
    hkReal m_damping;
    hkReal pad[2];
};

struct Vel {
    hkVector4 lin;
    hkVector4 ang;
};

static __forceinline void getRelVelVec(hkVector4& out, const Jac* jac, const Vel& a, const Vel& b)
{
    hkVector4 d; d.setSub4(a.lin, b.lin);
    hkVector4 ta; ta.setMul4(a.ang, jac->angA);
    hkVector4 tb; tb.setMul4(b.ang, jac->angB);
    d.setMul4(jac->lin, d);
    ta.setAdd4(tb, ta);
    out.setAdd4(ta, d);
}

struct LinMotor {
    Jac j;
    hkReal maxImpulse;
    hkReal minImpulse;
    hkReal velocity;
    hkReal tau;
    hkReal damping;
    hkReal pad[3];
};

struct AngLimitTau {
    AngJac j;
    hkReal minLimit;
    hkReal maxLimit;
    hkReal tau;
    hkReal pad;
};

static __forceinline void getAngRelVelVec(hkVector4& out, const AngJac* j, const hkVector4& a, const hkVector4& b)
{
    hkVector4 ta; ta.setMul4(j->angA, a);
    hkVector4 tb; tb.setMul4(b, j->angB);
    out.setAdd4(tb, ta);
}

struct AngMotor {
    AngJac j;
    hkReal maxImpulse;
    hkReal minImpulse;
    hkReal velocity;
    hkReal tau;
    hkReal damping;
    hkReal pad[3];
};
// FUNCTION: 00bfc200
int Havok_Img_BlendPixelRows(const hkpSolverInfo* info, const char* schemas, hkpVelocityAccumulator* accums, float* temp)
{
    if (!g_solverEnabled) {
        g_solverEnabled = Solver_Init(0);
        if (!g_solverEnabled) return 0;
    }
    hkVector4 grav = info->m_globalAccelerationPerSubStep;
    hkpVelocityAccumulator* const accEnd = (hkpVelocityAccumulator*)-1;
    for (hkpVelocityAccumulator* a = accums; a < accEnd; ) {
        switch (a->m_type) {
        case 0:
            do {
                a->m_sumLinearVel.w = 0.0f; a->m_sumLinearVel.z = 0.0f; a->m_sumLinearVel.y = 0.0f; a->m_sumLinearVel.x = 0.0f;
                a->m_sumAngularVel.w = 0.0f; a->m_sumAngularVel.z = 0.0f; a->m_sumAngularVel.y = 0.0f; a->m_sumAngularVel.x = 0.0f;
                a->m_linearVel.x += grav.x; a->m_linearVel.y += grav.y; a->m_linearVel.z += grav.z; a->m_linearVel.w += grav.w;
                a++;
            } while (a->m_type == 0 && a < accEnd);
            continue;
        case 1:
            a->m_sumLinearVel.w = 0.0f; a->m_sumLinearVel.z = 0.0f; a->m_sumLinearVel.y = 0.0f; a->m_sumLinearVel.x = 0.0f;
            a->m_sumAngularVel.w = 0.0f; a->m_sumAngularVel.z = 0.0f; a->m_sumAngularVel.y = 0.0f; a->m_sumAngularVel.x = 0.0f;
            a++;
            continue;
        case 2:
            break;
        default:
            __debugbreak();
            continue;
        }
        break;
    }

    int step = 0;
    float tau = info->m_damping * info->m_tau;
    for (; step < info->m_numSteps; step++) {
        hkpSolverStepInfo si;
        si.m_factor = 1.0f;
        si.m_stepIndex = step;
        int micro = info->m_numMicroSteps;
        do {
            float* tmp = temp;
            const char* s = schemas;
            hkpVelocityAccumulator* mA;
            hkpVelocityAccumulator* mB;
L_header:
            {
                const hkpJacobianSchema* h = (const hkpJacobianSchema*)s;
                mA = accums + h->m_a;
                mB = accums + h->m_b;
            }
            s += 0x10;
            for (;;) {
                switch (((const hkpJacobianSchema*)s)->m_type) {
                case 0:
                    goto L_endMicro;
                case 1:
                    goto L_header;
                case 3:
                    s += 0x10;
                    break;
                case 17:
                case 18:
                    solvePair(s, mA, mB, tmp);
                    tmp += 2;
                    s += 0x70;
                    if (*s == 0x11) goto L_pair2;
                    break;
                case 15:
                case 16:
                    do {
                        const Jac* j = (const Jac*)s;
                        hkReal r = getRelVel(j, mA, mB);
                        if (!(r < 0.0f)) {
                            hkReal imp = r * j->angA.w;
                            applyImpulse(imp, j, mA, mB, tmp);
                        }
                        tmp += g_table_1166720[*s];
                        s += 0x30;
                    } while (*s == 0xf);
                    break;
                L_pair2:
                    solvePair(s, mA, mB, tmp);
                    tmp += 2;
                    s += 0x70;
                    if (*s != 0x14) break;
                case 20:
                    solveFriction2dAng(s, mA, mB, tmp);
                    tmp += 4;
                    s += 0x90;
                    if (*s == 1) goto L_header;
                    break;
                case 19:
                    {
                        solveFriction2d(s, mA, mB, tmp);
                        tmp += 3;
                        s += 0x70;
                        unsigned char t;
                        if (*Copy_Byte(&t, (unsigned char*)s) == 1) goto L_header;
                    }
                    break;
                case 13:
                    {
                        unsigned char t;
                        do {
                            const AngFriction* f = (const AngFriction*)s;
                            hkReal r = getAngRelVel(&f->j, mA, mB);
                            hkReal imp = r * f->j.angA.w;
                            hkReal absImp = hkMath_fabs(imp);
                            if (absImp > f->maxImpulse) {
                                hkReal fac = f->maxImpulse / absImp;
                                imp = imp * fac;
                                tmp[1] = fac;
                            } else {
                                tmp[1] = 1.0f;
                            }
                            applyAngImpulse(imp, &f->j, mA, mB, tmp);
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x30;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 13);
                    }
                    break;
                case 12:
                    {
                        unsigned char t;
                        do {
                            const AngLimitTau* l = (const AngLimitTau*)s;
                            hkReal tau = l->tau;
                            hkVector4 dA; dA.setSub4(mA->m_angularVel, mA->m_sumAngularVel);
                            hkVector4 dB; dB.setSub4(mB->m_angularVel, mB->m_sumAngularVel);
                            hkVector4 y; getAngRelVelVec(y, &l->j, dA, dB);
                            hkVector4 sA = mA->m_sumAngularVel;
                            hkVector4 sB = mB->m_sumAngularVel;
                            hkVector4 x; getAngRelVelVec(x, &l->j, sA, sB);
                            x.mul4(hkSimdReal(tau * info->m_tau));
                            y.mul4(hkSimdReal(info->m_8));
                            hkVector4 z; z.setAdd4(x, y);
                            hkReal r = tau * l->j.angB.w - z.horizontalAdd3();
                            hkReal d = r - l->minLimit;
                            if (d > 0.0f) {
                                d = d * l->j.angA.w;
                                applyAngImpulse(d, &l->j, mA, mB, tmp);
                            } else {
                                d = r - l->maxLimit;
                                if (d < 0.0f) {
                                    d = d * l->j.angA.w;
                                    applyAngImpulse(d, &l->j, mA, mB, tmp);
                                }
                            }
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x30;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 12);
                    }
                    break;
                case 14:
                    {
                        unsigned char t;
                        do {
                            const AngMotor* m = (const AngMotor*)s;
                            hkReal pos = m->velocity * si.m_factor + tmp[2];
                            tmp[2] = pos;
                            hkReal tau = m->tau;
                            hkVector4 dA; dA.setSub4(mA->m_angularVel, mA->m_sumAngularVel);
                            hkVector4 dB; dB.setSub4(mB->m_angularVel, mB->m_sumAngularVel);
                            hkVector4 y; getAngRelVelVec(y, &m->j, dA, dB);
                            hkVector4 sA = mA->m_sumAngularVel;
                            hkVector4 sB = mB->m_sumAngularVel;
                            hkVector4 x; getAngRelVelVec(x, &m->j, sA, sB);
                            x.mul4(hkSimdReal(tau * info->m_tau));
                            y.mul4(hkSimdReal(m->damping));
                            hkVector4 z; z.setAdd4(x, y);
                            hkReal rhs = m->j.angB.w + pos;
                            hkReal r = tau * rhs - z.horizontalAdd3();
                            hkReal imp = r * m->j.angA.w;
                            if (imp > m->maxImpulse) {
                                tmp[1] = m->maxImpulse / imp;
                                imp = m->maxImpulse;
                            } else if (imp < m->minImpulse) {
                                tmp[1] = m->minImpulse / imp;
                                imp = m->minImpulse;
                            } else {
                                tmp[1] = 1.0f;
                            }
                            applyAngImpulse(imp, &m->j, mA, mB, tmp);
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x40;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 14);
                    }
                    break;
                case 11:
                    {
                        unsigned char t;
                        do {
                            const AngJac* j = (const AngJac*)s;
                            hkReal r = getAngRelVel2(j, mA, mB);
                            hkReal imp = r * j->angA.w;
                            applyAngImpulse(imp, j, mA, mB, tmp);
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x20;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 11);
                    }
                    break;
                case 5:
                    {
                        unsigned char t;
                        do {
                            const Jac* j = (const Jac*)s;
                            hkReal r = getRelVel(j, mA, mB);
                            hkReal imp = r * j->angA.w;
                            applyImpulse(imp, j, mA, mB, tmp);
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x30;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 5);
                    }
                    break;
                case 6:
                    {
                        unsigned char t;
                        do {
                            const UserTau* u = (const UserTau*)s;
                            hkReal tau = u->m_tau;
                            Vel dA, dB;
                            dA.lin.setSub4(mA->m_linearVel, mA->m_sumLinearVel);
                            dA.ang.setSub4(mA->m_angularVel, mA->m_sumAngularVel);
                            dB.lin.setSub4(mB->m_linearVel, mB->m_sumLinearVel);
                            dB.ang.setSub4(mB->m_angularVel, mB->m_sumAngularVel);
                            hkVector4 y; getRelVelVec(y, &u->j, dA, dB);
                            Vel sA, sB;
                            sA.lin = mA->m_sumLinearVel;
                            sA.ang = mA->m_sumAngularVel;
                            sB.lin = mB->m_sumLinearVel;
                            sB.ang = mB->m_sumAngularVel;
                            hkVector4 x; getRelVelVec(x, &u->j, sA, sB);
                            x.mul4(hkSimdReal(tau * info->m_tau));
                            y.mul4(hkSimdReal(u->m_damping));
                            hkVector4 z; z.setAdd4(x, y);
                            hkReal r = tau * u->j.lin.w - z.horizontalAdd3();
                            hkReal imp = r * u->j.angA.w;
                            applyImpulse(imp, &u->j, mA, mB, tmp);
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x40;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 6);
                    }
                    break;
                case 8:
                    {
                        unsigned char t;
                        do {
                            const LinFriction* f = (const LinFriction*)s;
                            hkReal r = getRelVel(&f->j, mA, mB);
                            hkReal imp = r * f->j.angA.w;
                            hkReal absImp = hkMath_fabs(imp);
                            if (absImp > f->maxImpulse) {
                                hkReal fac = f->maxImpulse / absImp;
                                imp = imp * fac;
                                tmp[1] = fac;
                            } else {
                                tmp[1] = 1.0f;
                            }
                            applyImpulse(imp, &f->j, mA, mB, tmp);
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x40;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 8);
                    }
                    break;
                case 7:
                    {
                        unsigned char t;
                        do {
                            const LinLimit* l = (const LinLimit*)s;
                            hkReal r = getRelVel(&l->j, mA, mB);
                            hkReal d = r - l->minLimit;
                            if (d > 0.0f) {
                                d = d * l->j.angA.w;
                                applyImpulse(d, &l->j, mA, mB, tmp);
                            }
                            d = r - l->maxLimit;
                            if (d < 0.0f) {
                                d = d * l->j.angA.w;
                                applyImpulse(d, &l->j, mA, mB, tmp);
                            }
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x40;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 7);
                    }
                    break;
                case 9:
                    {
                        unsigned char t;
                        do {
                            const LinMotor* m = (const LinMotor*)s;
                            hkReal pos = m->velocity * si.m_factor + tmp[2];
                            tmp[2] = pos;
                            hkReal tau = m->tau;
                            Vel dA, dB;
                            dA.lin.setSub4(mA->m_linearVel, mA->m_sumLinearVel);
                            dA.ang.setSub4(mA->m_angularVel, mA->m_sumAngularVel);
                            dB.lin.setSub4(mB->m_linearVel, mB->m_sumLinearVel);
                            dB.ang.setSub4(mB->m_angularVel, mB->m_sumAngularVel);
                            hkVector4 y; getRelVelVec(y, &m->j, dA, dB);
                            Vel sA, sB;
                            sA.lin = mA->m_sumLinearVel;
                            sA.ang = mA->m_sumAngularVel;
                            sB.lin = mB->m_sumLinearVel;
                            sB.ang = mB->m_sumAngularVel;
                            hkVector4 x; getRelVelVec(x, &m->j, sA, sB);
                            x.mul4(hkSimdReal(tau * info->m_tau));
                            y.mul4(hkSimdReal(m->damping));
                            hkVector4 z; z.setAdd4(x, y);
                            hkReal rhs = m->j.lin.w + pos;
                            hkReal r = tau * rhs - z.horizontalAdd3();
                            hkReal imp = r * m->j.angA.w;
                            if (imp > m->maxImpulse) {
                                tmp[1] = m->maxImpulse / imp;
                                imp = m->maxImpulse;
                            } else if (imp < m->minImpulse) {
                                tmp[1] = m->minImpulse / imp;
                                imp = m->minImpulse;
                            } else {
                                tmp[1] = 1.0f;
                            }
                            applyImpulse(imp, &m->j, mA, mB, tmp);
                            tmp += Table_LookupByteFlag((char*)s);
                            s += 0x50;
                        } while (*Copy_Byte(&t, (unsigned char*)s) == 9);
                    }
                    break;
                case 10:
                    {
                        const Jac2* j = (const Jac2*)s;
                        hkReal r = getRelVel2(j, mA, mB);
                        hkReal imp = r * j->angA.w;
                        applyImpulse2(imp, j, mA, mB, tmp);
                        tmp += 1;
                        s += 0x40;
                    }
                    break;
                case 21:
                    {
                        const hkVector4* v = (const hkVector4*)s;
                        s += 0x20;
                        mA->m_invMasses.x = v[0].x; mA->m_invMasses.y = v[0].y; mA->m_invMasses.z = v[0].z; mA->m_invMasses.w = v[0].w;
                        mB->m_invMasses.x = v[1].x; mB->m_invMasses.y = v[1].y; mB->m_invMasses.z = v[1].z; mB->m_invMasses.w = v[1].w;
                        break;
                    }
                case 22:
                    {
                        hkReal f = info->m_subStepDeltaTime * step;
                        hkpVelocityAccumulator* bodies[2];
                        int idx = *(const int*)(s + 0x10);
                        bodies[0] = mA;
                        bodies[1] = mB;
                        hkpVelocityAccumulator* b = bodies[idx];
                        const hkVector4* v = (const hkVector4*)s;
                        s += 0x20;
                        hkVector4 t; t.setMul4(*v, f);
                        b->m_linearVel.add4(*v);
                        b->m_linearVel.add4(t);
                        b->m_sumLinearVel.add4(t);
                        break;
                    }
                case 2:
                    s += *(const int*)(s + 4);
                    break;
                case 24:
                    Solver_Case24(info, &si, accums, s, tmp);
                    tmp += ((const hkpJacobianSchema*)s)->m_count;
                    s += *(const int*)(s + 4);
                    break;
                case 25:
                    Solver_Case25(info, &si, accums, s, tmp);
                    tmp += ((const hkpJacobianSchema*)s)->m_count * 3;
                    s += *(const int*)(s + 4);
                    break;
                case 26:
                    Solver_Case26(info, &si, accums, s, tmp);
                    tmp += ((const hkpJacobianSchema*)s)->m_a * 6;
                    s += *(const int*)(s + 0x10);
                    break;
                default:
                    __debugbreak();
                    break;
                }
            }
L_endMicro:
            si.m_factor = 0.0f;
        } while (--micro > 0);

        bool lastStep = false;
        if (step == info->m_numSteps - 1) lastStep = true;
        for (hkpVelocityAccumulator* a = accums; a < accEnd; ) {
            switch (a->m_type) {
            case 0:
              do {
                const DeactivationInfo& di = info->m_deactivationInfo[a->m_deactivationClass];
                hkVector4 absLin; absLin.setAbs4(a->m_linearVel);
                hkVector4 absAng; absAng.setAbs4(a->m_angularVel);
                hkVector4 v; v.setMul4(hkSimdReal(di.m_linThresholdInv), absLin);
                v.addMul4(hkSimdReal(di.m_angThresholdInv), absAng);
                hkReal one = info->m_one;
                int ok = cmpLess4(absLin, 1000000.0) & cmpLess4(absAng, 1000000.0) & isOk4(a->m_linearVel) & isOk4(a->m_angularVel);
                if ((ok & 0xe) != 0xe) {
                    a->m_linearVel.assign(g_vec_1164200);
                    a->m_angularVel.assign(g_vec_1164200);
                }
                if ((cmpLessEqual4(v, one) & 0xe) == 0xe) {
                    if ((cmpLessEqual4(v, di.m_sleepThreshold) & 0xe) == 0xe) {
                        if (a->m_counter > 0) a->m_counter--;
                        a->m_angularVel.setZero4();
                        a->m_linearVel.setZero4();
                        goto L_integ;
                    }
                    a->m_angularVel.mul4(hkSimdReal(di.m_slowMultiplier));
                    a->m_linearVel.mul4(hkSimdReal(di.m_slowMultiplier));
                }
                a->m_counter = di.m_numFrames;
L_integ:
                integrateAcc(a, info, lastStep, tau, grav);
                a++;
              } while (a->m_type == 0 && a < accEnd);
                continue;
            case 1:
                integrateAcc(a, info, lastStep, tau, g_vec_feaf50);
                a++;
                continue;
            case 2:
                break;
            default:
                __debugbreak();
                continue;
            }
            break;
        }
    }
    return 1;
}
