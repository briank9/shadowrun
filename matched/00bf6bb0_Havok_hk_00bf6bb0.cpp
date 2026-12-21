// STATUS: 2.4% hkSolveStepJacobians-style schema switch: skeleton + cases 0,1,2,3,15/16,17/18 (+chain copy),21,22,24-26 real; cases 5-14,19,20 are STUBS (int stores) - write them from the asm; frame 0xcc4 needs all cases
// NOTES: case17 = 2-point pair contact (getRelVel=00bf2260 shape, applyImpulse=00bf2950 shape); 17 chains to a 2nd pair copy (placed after case 15/16 in exe, ours lands right after case 17), that copy chains to 20, 20 chains to header (1).
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    hkSimdReal() {}
    hkSimdReal(hkReal r) : m_real(r) {}
    operator hkReal() const { return m_real; }
};
__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    hkSimdReal horizontalAdd3() const { return y + x + z; }
    void setMul4(const hkVector4& a, hkReal s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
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
    hkVector4 m_pad[3];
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

struct SolverInfo {
    char pad[0x30];
    hkReal m_30;
};

extern unsigned char g_table_1166720[];

extern const double g_dbl_f1cd60;

void Solver_UpdateChainRows(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);
void Solver_bf3cb0(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);
void Solver_bf5d30(const SolverInfo*, SolverTmp*, Acc*, const signed char*, hkReal*);

static __forceinline hkReal getRelVel(const Jac* jac, const Acc* a, const Acc* b)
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

// FUNCTION: 00bf6bb0
void Havok_hk_00bf6bb0(const SolverInfo* info, const signed char* schemasIn, Acc* accums, hkReal* tmpIn)
{
    hkReal* tmp = tmpIn;
    const signed char* schemas = schemasIn;
    SolverTmp st;
    st.m_f = 0.0f;
    st.m_i = 0;
    Acc* mA;
    Acc* mB;
L_header:
    {
        const Schema* h = (const Schema*)schemas;
        mA = accums + h->m_bodyA;
        mB = accums + h->m_bodyB;
    }
    schemas += 0x10;
    for (;;) {
        switch (((const Schema*)schemas)->m_type) {
        case 0:
            return;
        case 1:
            goto L_header;
        case 3:
            schemas += 0x10;
            break;
        case 17:
        case 18:
            solvePair(schemas, mA, mB, tmp);
            tmp += 2;
            schemas += 0x70;
            if (*schemas == 0x11) goto L_pair2;
            break;
        case 15:
        case 16:
            do {
                const Jac* j = (const Jac*)schemas;
                hkReal r = getRelVel(j, mA, mB);
                if (!(r < 0.0f)) {
                    hkReal imp = r * j->angA.w;
                    applyImpulse(imp, j, mA, mB, tmp);
                }
                tmp += g_table_1166720[*schemas];
                schemas += 0x30;
            } while (*schemas == 0xf);
            break;
        L_pair2:
            solvePair(schemas, mA, mB, tmp);
            tmp += 2;
            schemas += 0x70;
            if (*schemas != 0x14) break;
        case 20:
            ((int*)tmp)[20] = 20; schemas += 0x140;
            if (*schemas == 1) goto L_header;
            break;
        case 19:
            ((int*)tmp)[19] = 19; schemas += 0x130;
            break;
        case 13:
            ((int*)tmp)[13] = 13; schemas += 0xd0;
            break;
        case 12:
            ((int*)tmp)[12] = 12; schemas += 0xc0;
            break;
        case 14:
            ((int*)tmp)[14] = 14; schemas += 0xe0;
            break;
        case 11:
            ((int*)tmp)[11] = 11; schemas += 0xb0;
            break;
        case 5:
            ((int*)tmp)[5] = 5; schemas += 0x50;
            break;
        case 6:
            ((int*)tmp)[6] = 6; schemas += 0x60;
            break;
        case 8:
            ((int*)tmp)[8] = 8; schemas += 0x80;
            break;
        case 7:
            ((int*)tmp)[7] = 7; schemas += 0x70;
            break;
        case 9:
            ((int*)tmp)[9] = 9; schemas += 0x90;
            break;
        case 10:
            ((int*)tmp)[10] = 10; schemas += 0xa0;
            break;
        case 21:
            {
                const hkVector4* v = (const hkVector4*)schemas;
                schemas += 0x20;
                mA->m_invMasses.x = v[0].x; mA->m_invMasses.y = v[0].y; mA->m_invMasses.z = v[0].z; mA->m_invMasses.w = v[0].w;
                mB->m_invMasses.x = v[1].x; mB->m_invMasses.y = v[1].y; mB->m_invMasses.z = v[1].z; mB->m_invMasses.w = v[1].w;
                break;
            }
        case 22:
            {
                hkReal f = (hkReal)(info->m_30 * g_dbl_f1cd60);
                Acc* bodies[2];
                int idx = *(const int*)(schemas + 0x10);
                bodies[0] = mA;
                bodies[1] = mB;
                Acc* b = bodies[idx];
                const hkVector4* v = (const hkVector4*)schemas;
                schemas += 0x20;
                hkVector4 t; t.setMul4(*v, f);
                b->m_lin.add4(*v);
                b->m_lin.add4(t);
                b->m_40.add4(t);
                break;
            }
        case 2:
            schemas += *(const int*)(schemas + 4);
            break;
        case 24:
            Solver_UpdateChainRows(info, &st, accums, schemas, tmp);
            tmp += ((const Schema*)schemas)->m_2;
            schemas += *(const int*)(schemas + 4);
            break;
        case 25:
            Solver_bf3cb0(info, &st, accums, schemas, tmp);
            tmp += ((const Schema*)schemas)->m_2 * 3;
            schemas += *(const int*)(schemas + 4);
            break;
        case 26:
            Solver_bf5d30(info, &st, accums, schemas, tmp);
            tmp += ((const Schema*)schemas)->m_bodyA * 6;
            schemas += *(const int*)(schemas + 0x10);
            break;
        case 4:
        case 23:
        default:
            __debugbreak();
            return;
        }
    }
}
