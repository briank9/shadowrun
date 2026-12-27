// STATUS: MATCH 100% (7084 of 7084 bytes); no filler (every local is used; some values are named or folded only to get the operand order right); notes in matched/scratch/hard_fin124/notes.md
// DOES: [Physics] Walks the list of constraint records after a solver step and writes, for every constraint row, the impulse that was applied and the velocity error that is left for the next step.
// FLAGS: /O2 /Gy

typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
__forceinline float& operator()(int i) { return (&x)[i]; } __forceinline const float& operator()(int i) const { return (&x)[i]; }
__forceinline float& at(int i) { return (*this)(i); } __forceinline const float& at(int i) const { return (*this)(i); }
__forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
__forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a.x - b(0); y = a.y - b(1); z = a.z - b(2); (*this)(3) = a.w - b(3); }
__forceinline void mul4(const hkVector4& a) { this->at(0) *= a(0); this->at(1) *= a(1); this->at(2) *= a(2); this->at(3) *= a(3); }
__forceinline void add4(const hkVector4& a) { (&x)[0] = (&a.x)[0] + (&x)[0]; (&x)[1] = (&a.x)[1] + (&x)[1]; (&x)[2] = (&a.x)[2] + (&x)[2]; (&x)[3] = (&a.x)[3] + (&x)[3]; }
__forceinline void sub4(const hkVector4& a) { (*this)(0) -= a(0); (*this)(1) -= a(1); (*this)(2) -= a(2); (*this)(3) -= a(3); }
__forceinline float horizontalAdd3() const { return (&x)[0] + (&x)[1] + (&x)[2]; }
};
struct hkpVelocityAccumulator {
    unsigned char m_type;
    unsigned char m_matrixIsIdentity;
    int m_f4;
    int m_f8;
    int m_fc;
    hkVector4 m_f10;
    hkVector4 m_f20;
    hkVector4 m_f30;
    hkVector4 m_linearVel;
    hkVector4 m_angularVel;
    hkVector4 m_f60;
    hkVector4 m_f70;
    hkpVelocityAccumulator& operator=(const hkpVelocityAccumulator& o);
};

struct hkpSolverInfo {
    char pad0[0x50];
    hkReal m_tau;          // 0x50
    hkReal m_f54;
    hkReal m_damping;      // 0x58
    char pad5c[0x124 - 0x5c];
    hkReal m_deltaTime;    // 0x124
    int m_f128;
    int m_numSteps;        // 0x12c
};

struct hkpSolverElemTemp {
    hkReal m_impulse;
    hkReal m_rhs;
};

// 1d bilateral jacobian: linear + two angular parts
struct Jac1D {
    hkVector4 m_linear0;
    hkVector4 m_angular0;
    hkVector4 m_angular1;

    __forceinline hkReal getVel(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        hkVector4 ang0; ang0.setMul4(m_angular0, a.m_angularVel);
        hkVector4 lin; lin.setSub4(a.m_linearVel, b.m_linearVel);
        const hkVector4& rb1 = b.m_angularVel; hkVector4 ang1; ang1.setMul4(m_angular1, rb1);
        lin.setMul4(m_linear0, lin);
        ang0.add4(ang1);
        ang0.add4(lin);
        return ang0.horizontalAdd3();
    }
    // the variants below compute the same sum; they differ only in which vectors are named first
    __forceinline hkReal getVelAllNamed(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        const hkVector4& va = a.m_linearVel; const hkVector4& wa = a.m_angularVel; const hkVector4& vb = b.m_linearVel; const hkVector4& wb = b.m_angularVel;
        hkVector4 ang0; ang0.setMul4(m_angular0, wa);
        hkVector4 lin; lin.setSub4(va, vb);
        hkVector4 ang1; ang1.setMul4(m_angular1, wb);
        lin.setMul4(lin, m_linear0);
        ang0.add4(ang1);
        ang0.add4(lin);
        return ang0.horizontalAdd3();
    }
    __forceinline hkReal getVelAngNamed(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        const hkVector4& wa = a.m_angularVel; hkVector4 ang0; ang0.setMul4(m_angular0, wa);
        hkVector4 lin; lin.setSub4(a.m_linearVel, b.m_linearVel);
        hkVector4 ang1; ang1.setMul4(m_angular1, b.m_angularVel);
        lin.setMul4(m_linear0, lin);
        ang0.add4(ang1);
        ang0.add4(lin);
        return ang0.horizontalAdd3();
    }
    __forceinline hkReal getVelAllNamedJ(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        const hkVector4& va = a.m_linearVel; const hkVector4& wa = a.m_angularVel; const hkVector4& vb = b.m_linearVel; const hkVector4& wb = b.m_angularVel;
        hkVector4 ang0; ang0.setMul4(m_angular0, wa);
        hkVector4 lin; lin.setSub4(va, vb);
        const hkVector4& j1 = m_angular1; hkVector4 ang1; ang1.setMul4(j1, wb);
        lin.setMul4(m_linear0, lin);
        ang0.add4(ang1);
        ang0.add4(lin);
        return ang0.horizontalAdd3();
    }
    __forceinline hkReal getVelMul(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        hkVector4 ang0; ang0.setMul4(m_angular0, a.m_angularVel);
        hkVector4 lin; lin.setSub4(a.m_linearVel, b.m_linearVel);
        hkVector4 ang1; ang1.setMul4(m_angular1, b.m_angularVel);
        const hkVector4& jl = m_linear0; lin.mul4(jl);
        ang0.add4(ang1);
        ang0.add4(lin);
        return ang0.horizontalAdd3();
    }
};

// angular only jacobian
struct JacAng {
    hkVector4 m_angular0;
    hkVector4 m_angular1;

    __forceinline hkReal getVel(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        const hkVector4& wa = a.m_angularVel; const hkVector4& wb = b.m_angularVel;
        hkVector4 ang0; ang0.setMul4(m_angular0, wa);
        hkVector4 ang1; ang1.setMul4(wb, m_angular1);
        ang0.add4(ang1);
        return ang0.horizontalAdd3();
    }
    __forceinline hkReal getVelAngNamed(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        const hkVector4& wa = a.m_angularVel; hkVector4 ang0; ang0.setMul4(m_angular0, wa);
        hkVector4 ang1; ang1.setMul4(b.m_angularVel, m_angular1);
        ang0.add4(ang1);
        return ang0.horizontalAdd3();
    }
};

// two linear + two angular parts
struct Jac2Lin {
    hkVector4 m_linear0;
    hkVector4 m_linear1;
    hkVector4 m_angular0;
    hkVector4 m_angular1;

    __forceinline hkReal getVel(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
        const hkVector4& wa = a.m_angularVel; const hkVector4& j0 = m_angular0; hkVector4 ang0; ang0.setMul4(j0, wa);
        const hkVector4& wb = b.m_angularVel; hkVector4 ang1; ang1.setMul4(m_angular1, wb);
        const hkVector4& k0 = m_linear0; hkVector4 lin0; lin0.setMul4(k0, a.m_linearVel);
        hkVector4 lin1; lin1.setMul4(m_linear1, b.m_linearVel);
        ang0.add4(ang1);
        lin0.setSub4(lin0, lin1);
        ang0.add4(lin0);
        return ang0.horizontalAdd3();
    }
};

struct BitField {
    unsigned char m_bits;
    int get(unsigned char i) const;
};
struct AngLimit { hkReal m_min, m_max, m_unk08, m_maxForce, m_unk10; };
struct LimitRecord { BitField m_flags; char m_pad01[3]; AngLimit m_lim[3]; };

extern "C" const unsigned char g_schemaSize[];     // 0x1166704
extern "C" const unsigned char g_numImpulses[];    // 0x1166720
hkReal Max_Float(hkReal a, hkReal b);
hkReal Math_MinFloat(hkReal a, hkReal b);

static __forceinline hkReal linError(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b, const Jac1D* j, hkReal dt, hkReal invSteps) {
    const hkVector4& lin0 = j->m_linear0;
    hkVector4 ang0; ang0.setMul4(j->m_angular0, a.m_angularVel);
    hkVector4 lin; lin.setSub4(a.m_linearVel, b.m_linearVel);
    hkVector4 ang1; ang1.setMul4(j->m_angular1, b.m_angularVel);
    lin.mul4(lin0);
    ang0.add4(ang1);
    ang0.add4(lin);
    hkReal rhs = lin0.w * dt;
    hkReal rv = ang0.horizontalAdd3() * invSteps;
    return rhs - rv;
}
static __forceinline hkReal linErrorNamed(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b, const Jac1D* j, hkReal dt, hkReal invSteps) {
    const hkVector4& lin0 = j->m_linear0;
    const hkVector4& va = a.m_linearVel; const hkVector4& wa = a.m_angularVel; const hkVector4& vb = b.m_linearVel; const hkVector4& wb = b.m_angularVel;
    hkVector4 ang0; ang0.setMul4(j->m_angular0, wa);
    hkVector4 lin; lin.setSub4(va, vb);
    hkVector4 ang1; ang1.setMul4(j->m_angular1, wb);
    lin.mul4(lin0);
    ang0.add4(ang1);
    ang0.add4(lin);
    hkReal rhs = lin0.w * dt;
    hkReal rv = ang0.horizontalAdd3() * invSteps;
    return rhs - rv;
}
static __forceinline const char* skipElements(const hkReal*& imp, const char* p) {
    for (;;) {
        const char t = p[0];
        if (t <= 4) return p;
        if (t >= 23) return p;
        imp += g_numImpulses[t];
        p += g_schemaSize[p[0]];
    }
}

typedef const hkpVelocityAccumulator* AccPtr;
static __forceinline void initBodies(const char* h, const hkpVelocityAccumulator* base, AccPtr& a, AccPtr& b) { a = base + *(const unsigned short*)(h + 4); b = base + *(const unsigned short*)(h + 6); }
// FUNCTION: 00c19c40
void hkSolverExportImpulsesAndRhs(const hkpSolverInfo& info, const hkReal* impulses, const char* schema, hkpVelocityAccumulator* accums)
{
    const char* s = schema; const hkReal* imp = impulses; const hkReal tau = info.m_tau * info.m_deltaTime;
    const hkReal damp = info.m_damping * info.m_deltaTime;
    const hkReal invSteps = hkReal(info.m_numSteps) * info.m_deltaTime;
    const hkReal dt = info.m_deltaTime;
    const hkpVelocityAccumulator* accA;
    const hkpVelocityAccumulator* accB;
    hkpVelocityAccumulator tmpAcc;
    char* out;
    int stride;
    const Jac1D* j; const JacAng* ja;
    const hkReal* next;
    hkReal scale;

header:
    {
        char* const o = *(char* const*)(s + 8); out = o; const int st = (unsigned char)s[1]; stride = st; initBodies(s, accums, accA, accB);
        s += 0x10;
        if (out == 0) {
            if (s[0] > 4) s = skipElements(imp, s);

        }
    }

    for (;;) {

        const unsigned char type = (unsigned char)s[0];
        switch (s[0]) {
        case 0:
            return;
        case 1:
            goto header;
        case 3:
            out += (unsigned char)s[4] * stride;
            s += 0x10;
            break;
        case 17:
        case 18:
            {
                hkpSolverElemTemp* e = (hkpSolverElemTemp*)out;
                const Jac1D* jac = (const Jac1D*)s;
                s += 0x70;
                hkReal rv0 = jac[0].getVelAllNamed(*accA, *accB);
                hkReal rhs0 = jac[0].m_linear0.w * tau;
                hkReal rv1 = jac[1].getVel(*accA, *accB);
                hkReal rhs1 = jac[1].m_linear0.w * tau;
                const hkReal imp0 = imp[0]; e->m_impulse = imp0;
                const hkReal v0 = rv0 * invSteps;
                const hkReal r0 = rhs0 - v0; e->m_rhs = r0;
                out += stride;
                e = (hkpSolverElemTemp*)out;
                const hkReal imp1 = imp[1]; e->m_impulse = imp1;
                const hkReal v1 = rv1 * invSteps;
                const hkReal r1 = rhs1 - v1; e->m_rhs = r1;
                out += stride;
                imp += 2;
            }
            break;
        case 6:
        case 7:
            j = (const Jac1D*)s;
            s += 0x40;
            goto do1D;
        case 5:
        case 15:
        case 16:
            j = (const Jac1D*)s;
            s += 0x30;
        do1D: {
            hkReal r = linError(*accA, *accB, j, tau, invSteps);
            ((hkpSolverElemTemp*)out)->m_impulse = imp[0];
            ((hkpSolverElemTemp*)out)->m_rhs = r;
            out += stride;
            imp += 1;
            break; }
        case 9:
            j = (const Jac1D*)s;
            scale = imp[1];
            ((Jac1D*)s)->m_linear0.w += imp[2];
            s += 0x50;
            next = imp + g_numImpulses[*(s - 0x50)];
            goto do1DS;
        case 8:
            j = (const Jac1D*)s;
            scale = imp[1];
            s += 0x40;
            next = imp + g_numImpulses[(signed char)type];
        do1DS: {
            hkReal r = linErrorNamed(*accA, *accB, j, tau, invSteps);
            const hkReal imp0 = imp[0]; ((hkpSolverElemTemp*)out)->m_impulse = imp0;
            ((hkpSolverElemTemp*)out)->m_rhs = r * scale;
            out += stride; imp = next; break; }
        case 11:
            ja = (const JacAng*)s;
            s += 0x20;
            goto doAng;
        case 12:
            ja = (const JacAng*)s;
            s += 0x30;
        doAng: {
            hkReal rv = ja->getVel(*accA, *accB);
            hkReal rhs = ja->m_angular1.w;
            ((hkpSolverElemTemp*)out)->m_impulse = imp[0];
            hkReal r = rhs * dt - rv * invSteps;
            ((hkpSolverElemTemp*)out)->m_rhs = r;
            out += stride;
            imp += 1;
            break; }
        case 14:
            ja = (const JacAng*)s;
            scale = imp[1];
            ((JacAng*)s)->m_angular1.w += imp[2];
            s += 0x40;
            next = imp + g_numImpulses[*(s - 0x40)];
            goto doAngS;
        case 13:
            ja = (const JacAng*)s;
            scale = imp[1];
            s += 0x30;
            next = imp + g_numImpulses[(signed char)type];
        doAngS: {
            hkReal rv = ja->getVelAngNamed(*accA, *accB);
            hkReal rhs = ja->m_angular1.w;
            ((hkpSolverElemTemp*)out)->m_impulse = imp[0];
            hkReal r = rhs * dt - rv * invSteps;
            ((hkpSolverElemTemp*)out)->m_rhs = r * scale;

            out += stride; imp = next; continue; }

            break;
        case 10:
            {
                const Jac2Lin& jac = *(const Jac2Lin*)s;
                s += 0x40;
                hkReal rv = jac.getVel(*accA, *accB);
                hkReal rhs = jac.m_linear0.w;
                ((hkpSolverElemTemp*)out)->m_impulse = imp[0];
                rhs = rhs * tau;
                rv = rv * invSteps;
                ((hkpSolverElemTemp*)out)->m_rhs = rhs - rv;
                out += stride;
                imp += 1;
            }
            break;
        case 19:
            {
                const char* base = s; const Jac1D* jac = (const Jac1D*)base;
                scale = imp[2];
                s += 0x70;
                hkReal rv0 = jac[0].getVelAngNamed(*accA, *accB);
                hkReal rhs0 = jac[0].m_linear0.w * damp;
                hkReal rv1 = jac[1].getVelAllNamedJ(*accA, *accB);
                hkReal rhs1 = jac[1].m_linear0.w * damp;
                hkReal* o = *(hkReal* const*)(base + 0x68);
                hkReal imp1 = imp[1];
                o[0] = imp[0];
                rv0 = rv0 * invSteps;
                hkReal r0 = rhs0 - rv0;
                o[1] = scale * r0;
                o[2] = imp1;
                rv1 = rv1 * invSteps;
                rhs1 = rhs1 - rv1;
                o[3] = scale * rhs1; imp += 3;

            }
            break;
        case 20:
            {
                scale = imp[3];
                const Jac1D* jac = (const Jac1D*)s;

                hkReal* o = *(hkReal* const*)(s + 0x8c);
                s += 0x90;
                hkReal rv0 = jac[0].getVelMul(*accA, *accB);
                hkReal rv1 = jac[1].getVelAngNamed(*accA, *accB);
                hkReal rhs1 = jac[1].m_linear0.w * damp;
                // third row: two angular vectors only
                hkVector4 ang0; ang0.setMul4(accA->m_angularVel, jac[2].m_linear0);
                hkVector4 ang1; ang1.setMul4(accB->m_angularVel, jac[2].m_angular0);
                ang0.add4(ang1);
                hkReal rv2 = ang0.horizontalAdd3();
                hkReal rhs2 = ((const JacAng*)&jac[2])[0].m_angular1.w;
                hkReal rhs0; rhs0 = jac[0].m_linear0.w; rhs0 = rhs0 * damp;
                rv0 = rv0 * invSteps;
                rhs0 = rhs0 - rv0;
                rhs0 = rhs0 * scale;
                imp += 4;
                hkReal imp1 = imp[-3];
                o[0] = imp[-4];
                o[1] = rhs0;
                o[2] = imp1;
                rv1 = rv1 * invSteps;
                rhs1 = rhs1 - rv1;
                o[3] = rhs1 * scale;
                o[4] = imp[-2];
                hkReal r2 = rhs2 * damp - rv2 * invSteps;
                r2 = r2 * scale;
                o[5] = scale * r2;
            }
            break;
        case 22:
            {
                const hkVector4& v = *(const hkVector4*)s;
                s += 0x20;
                if (*(const int*)((const char*)&v + 0x10) == 0) {
                    tmpAcc = *accA;
                    accA = &tmpAcc;
                } else {
                    tmpAcc = *accB;
                    accB = &tmpAcc;
                }
                tmpAcc.m_f10.add4(v);
                hkVector4& linVel = tmpAcc.m_linearVel;
                linVel.add4(v);
            }
            break;
        case 21:
            s += 0x20;
            break;
        case 24:
            {

                const Jac1D* jac = (const Jac1D*)(s + 0x10);
                if (out != 0) {
                    const int* offs = (const int*)(s + 0x14 + *(const unsigned short*)(s + 2) * 0x40);
                    const unsigned short* np = (const unsigned short*)(s + 2); for (int i = 0; i < *np; i++) {
                        const hkpVelocityAccumulator& a = *(const hkpVelocityAccumulator*)((char*)accums + offs[i]);
                        const hkpVelocityAccumulator& b = *(const hkpVelocityAccumulator*)((char*)accums + offs[i + 1]);
                        hkReal rv = jac->getVel(a, b);
                        hkReal rhs = jac->m_linear0.w * dt;
                        ((hkpSolverElemTemp*)out)->m_impulse = imp[0];
                        rv = rv * invSteps;
                        ((hkpSolverElemTemp*)out)->m_rhs = rhs - rv;
                        out += stride;
                        imp++;
                        jac++;
                    }
                } else {
                    imp += *(const unsigned short*)(s + 2);
                }
            }
            s += *(const int*)(s + 4);
            break;
        case 25:
            {

                const Jac1D* jac = (const Jac1D*)(s + 0x10);
                if (out != 0) {
                    const int* offs = (const int*)(s + 0x20 + *(const unsigned short*)(s + 2) * 0x130);
                    for (int i = 0; i < *(const unsigned short*)(s + 2) * 3; i++) {
                        const hkpVelocityAccumulator& a = *(const hkpVelocityAccumulator*)((char*)accums + offs[i]);
                        const hkpVelocityAccumulator& b = *(const hkpVelocityAccumulator*)((char*)accums + offs[i + 1]);
                        hkReal rv = jac->getVel(a, b);
                        hkReal rhs = jac->m_linear0.w * dt;
                        ((hkpSolverElemTemp*)out)->m_impulse = imp[0];
                        rv = rv * invSteps;
                        ((hkpSolverElemTemp*)out)->m_rhs = rhs - rv;
                        out += stride;
                        imp++;
                        jac++;
                    }
                } else {
                    imp += *(const unsigned short*)(s + 2) * 3;
                }
            }
            s += *(const int*)(s + 4);
            break;
        case 26:
            {
                int i; for (i = 0; i < *(const unsigned short*)(s + 4); i++) (*(char* const*)(s + 8))[i] = s[*(const unsigned short*)(s + 4) * 0x4f4 + i * 0x40 + 0x44];
                const JacAng* jac2 = (const JacAng*)(s + *(const unsigned short*)(s + 4) * 0x90 + 0x20);
                if (out != 0) {
                    const int* offs = (const int*)(s + *(const unsigned short*)(s + 4) * 0x4f0 + 0x40);
                    const Jac1D* jac = (const Jac1D*)(s + 0x20);
                    for (i = 0; i < *(const unsigned short*)(s + 4); i++) {
                        const hkpVelocityAccumulator* a = (const hkpVelocityAccumulator*)((const char*)accums + offs[i]);
                        const hkpVelocityAccumulator* b = (const hkpVelocityAccumulator*)((const char*)accums + offs[i + 1]);
                        hkpSolverElemTemp* e2 = (hkpSolverElemTemp*)out + 3;
                        for (int j = 0; j < 3; j++) {
                            hkReal r = linError(*a, *b, &jac[j], dt, invSteps);
                            ((hkpSolverElemTemp*)out)->m_impulse = imp[j];
                            ((hkpSolverElemTemp*)out)->m_rhs = r;
                            r = jac2[j].getVel(*a, *b);
                            r = dt * jac2[j].m_angular1.w - r * invSteps;
                            e2[j].m_impulse = imp[3 + j];
                            e2[j].m_rhs = r;
                            const LimitRecord* lr = (const LimitRecord*)(s + *(const unsigned short*)(s + 4) * 0x4f4 + i * 0x40 + 0x44);
                            if (lr->m_flags.get((unsigned char)j) == 3) {
                                hkReal l = lr->m_lim[j].m_max / jac2[j].m_angular0.w;
                                l = l * info.m_deltaTime / lr->m_lim[j].m_maxForce * 1.5;
                                r = Max_Float(r, l);
                                e2[j].m_rhs = r;
                            }
                            if (lr->m_flags.get((unsigned char)j) == 1) {
                                hkReal l = lr->m_lim[j].m_min / jac2[j].m_angular0.w;
                                l = l * info.m_deltaTime / lr->m_lim[j].m_maxForce * 1.5;
                                e2[j].m_rhs = Math_MinFloat(r, l);
                            }
                        }
                        out += stride * 6;
                        jac += 3; jac2 += 3;
                        imp += 6;
                    }
                } else {
                    imp += *(const unsigned short*)(s + 4) * 6;
                }
                s += *(const int*)(s + 0x10);
            }
            break;
        case 2:
            s += *(const int*)(s + 4);
            break;
        default:
            break;
        }
    }
}
