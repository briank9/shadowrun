// STATUS: PARTIAL (26.8%) full x87 schema-interpreter translation; 7100 vs 7084 bytes; 8/9 and 13/14 share an extra tail; cases 19-26 temp slot order and fmul operand order differ
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy

typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
    __forceinline void add4(const hkVector4& a) { x = a.x + x; y = a.y + y; z = a.z + z; w = a.w + w; }
    __forceinline hkReal horizontalAdd3() const { return y + x + z; }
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
        hkVector4 ang1; ang1.setMul4(m_angular1, b.m_angularVel);
        lin.setMul4(m_linear0, lin);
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
        hkVector4 ang0; ang0.setMul4(m_angular0, a.m_angularVel);
        hkVector4 ang1; ang1.setMul4(m_angular1, b.m_angularVel);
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
        hkVector4 ang0; ang0.setMul4(m_angular0, a.m_angularVel);
        hkVector4 ang1; ang1.setMul4(m_angular1, b.m_angularVel);
        hkVector4 lin0; lin0.setMul4(m_linear0, a.m_linearVel);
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

extern "C" const unsigned char g_schemaSize[];     // 0x1166704
extern "C" const unsigned char g_numImpulses[];    // 0x1166720
hkReal Max_Float(hkReal a, hkReal b);
hkReal Math_MinFloat(hkReal a, hkReal b);


#define BODY_1D { \
    const Jac1D& jac = *(const Jac1D*)jacp; \
    hkReal rv = jac.getVel(*accA, *accB); \
    hkReal rhs = jac.m_linear0.w * tau; \
    hkpSolverElemTemp* e = (hkpSolverElemTemp*)out; \
    e->m_impulse = imp[0]; \
    rv = rv * invSteps; \
    e->m_rhs = rhs - rv; \
    out += stride; \
    imp += 1; }

#define BODY_1DS { \
    const Jac1D& jac = *(const Jac1D*)jacp; \
    hkReal rv = jac.getVel(*accA, *accB); \
    hkReal rhs = jac.m_linear0.w * tau; \
    es = (hkpSolverElemTemp*)out; \
    es->m_impulse = imp[0]; \
    rv = rv * invSteps; \
    rs = rhs - rv; \
    goto tailS; }

#define BODY_ANG { \
    const JacAng& jac = *(const JacAng*)jacp; \
    hkReal rv = jac.getVel(*accA, *accB); \
    hkReal rhs = jac.m_angular1.w; \
    hkpSolverElemTemp* e = (hkpSolverElemTemp*)out; \
    e->m_impulse = imp[0]; \
    rv = rv; \
    e->m_rhs = rhs * dt - rv * invSteps; \
    out += stride; \
    imp += 1; }

#define BODY_ANGS { \
    const JacAng& jac = *(const JacAng*)jacp; \
    hkReal rv = jac.getVel(*accA, *accB); \
    hkReal rhs = jac.m_angular1.w; \
    es = (hkpSolverElemTemp*)out; \
    es->m_impulse = imp[0]; \
    rs = rhs * dt - rv * invSteps; \
    } \
    tailS: \
    es->m_rhs = rs * scale; \
    imp = next; \
    out += stride;

// FUNCTION: 00c19c40
void hkSolverExportImpulsesAndRhs(const hkpSolverInfo& info, const hkReal* impulses, const char* schema, hkpVelocityAccumulator* accums)
{
    const hkReal tau = info.m_tau * info.m_deltaTime;
    const char* s = schema;
    const hkReal* imp = impulses;
    const hkReal damp = info.m_damping * info.m_deltaTime;
    const hkReal invSteps = J_(hkReal(info.m_numSteps) * info.m_deltaTime);
    const hkReal dt = info.m_deltaTime;

    const hkpVelocityAccumulator* accA;
    const hkpVelocityAccumulator* accB;
    hkpVelocityAccumulator tmpAcc;
    char* out;
    int stride;
    const char* jacp;
    hkReal scale;
    const hkReal* next;
    hkpSolverElemTemp* es;
    hkReal rs;

header:
    {
        accA = (const hkpVelocityAccumulator*)((char*)accums + (*(const unsigned short*)(s + 4) << 7));
        accB = (const hkpVelocityAccumulator*)((char*)accums + (*(const unsigned short*)(s + 6) << 7));
        out = *(char* const*)(s + 8);
        stride = (unsigned char)s[1];
        s += 0x10;
        if (out == 0) {
            while (s[0] > 4 && s[0] < 23) {
                imp += g_numImpulses[s[0]];
                s += g_schemaSize[s[0]];
            }
        }
    }

    for (;;) {
        char type = s[0];
        switch (type) {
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
                const Jac1D* jac = (const Jac1D*)s;
                s += 0x70;
                hkReal rv0 = jac[0].getVel(*accA, *accB);
                hkReal rhs0 = jac[0].m_linear0.w * tau;
                hkReal rv1 = jac[1].getVel(*accA, *accB);
                hkReal rhs1 = jac[1].m_linear0.w * tau;
                hkpSolverElemTemp* e = (hkpSolverElemTemp*)out;
                e->m_impulse = imp[0];
                rv0 = rv0 * invSteps;
                e->m_rhs = rhs0 - rv0;
                out += stride;
                e = (hkpSolverElemTemp*)out;
                e->m_impulse = imp[1];
                rv1 = rv1 * invSteps;
                e->m_rhs = rhs1 - rv1;
                out += stride;
                imp += 2;
            }
            break;
        case 6:
        case 7:
            jacp = s;
            s += 0x40;
            goto do1D;
        case 5:
        case 15:
        case 16:
            jacp = s;
            s += 0x30;
        do1D:
            BODY_1D
            break;
        case 9:
            scale = imp[1];
            jacp = s;
            s += 0x50;
            ((Jac1D*)(s - 0x50))->m_linear0.w += imp[2];
            next = imp + g_numImpulses[*(s - 0x50)];
            goto do1DS;
        case 8:
            scale = imp[1];
            jacp = s;
            s += 0x40;
            next = imp + g_numImpulses[type];
        do1DS:
            BODY_1DS
            break;
        case 11:
            jacp = s;
            s += 0x20;
            goto doAng;
        case 12:
            jacp = s;
            s += 0x30;
        doAng:
            BODY_ANG
            break;
        case 14:
            scale = imp[1];
            jacp = s;
            s += 0x40;
            ((JacAng*)(s - 0x40))->m_angular1.w += imp[2];
            next = imp + g_numImpulses[*(s - 0x40)];
            goto doAngS;
        case 13:
            scale = imp[1];
            jacp = s;
            s += 0x30;
            next = imp + g_numImpulses[type];
        doAngS:
            BODY_ANGS
            break;
        case 10:
            {
                const Jac2Lin& jac = *(const Jac2Lin*)s;
                s += 0x40;
                hkReal rv = jac.getVel(*accA, *accB);
                hkReal rhs = jac.m_linear0.w;
                hkpSolverElemTemp* e = (hkpSolverElemTemp*)out;
                e->m_impulse = imp[0];
                rhs = rhs * tau;
                rv = rv * invSteps;
                e->m_rhs = rhs - rv;
                out += stride;
                imp += 1;
            }
            break;
        case 19:
            {
                hkReal scale = imp[2];
                const Jac1D* jac = (const Jac1D*)s;
                s += 0x70;
                hkReal rv0 = jac[0].getVel(*accA, *accB);
                hkReal rv1 = jac[1].getVel(*accA, *accB);
                hkReal rhs1 = jac[1].m_linear0.w * damp;
                hkReal* o = *(hkReal* const*)((const char*)jac + 0x68);
                hkReal imp1 = imp[1];
                o[0] = imp[0];
                { hkReal& q = rv0; q = rv0 * invSteps; }
                hkReal r0 = jac[0].m_linear0.w * damp - rv0;
                o[1] = scale * r0;
                o[2] = imp1;
                rv1 = rv1 * invSteps;
                hkReal r1 = rhs1 - rv1;
                o[3] = scale * r1;
                imp += 3;
            }
            break;
        case 20:
            {
                hkReal scale = imp[3];
                const Jac1D* jac = (const Jac1D*)s;
                const JacAng& jac2 = *(const JacAng*)(s + 0x60);
                hkReal* o = *(hkReal* const*)(s + 0x8c);
                s += 0x90;
                hkReal rv0 = jac[0].getVel(*accA, *accB);
                hkReal rv1 = jac[1].getVel(*accA, *accB);
                hkReal rhs1 = jac[1].m_linear0.w * damp;
                hkReal rv2 = jac2.getVel(*accA, *accB);
                hkReal rhs2 = jac2.m_angular1.w;
                hkReal rhs0 = jac[0].m_linear0.w * damp;
                rv0 = rv0 * invSteps;
                hkReal r0 = rhs0 - rv0;
                r0 = r0 * scale;
                imp += 4;
                hkReal imp1 = imp[-3];
                o[0] = imp[-4];
                o[1] = r0;
                o[2] = imp1;
                rv1 = rv1 * invSteps;
                hkReal r1 = rhs1 - rv1;
                o[3] = r1 * scale;
                o[4] = imp[-2];
                rv2 = rv2 * invSteps;
                hkReal r2 = rhs2 * damp - rv2;
                r2 = r2 * scale;
                o[5] = scale * r2;
            }
            break;
        case 21:
            s += 0x20;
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
                tmpAcc.m_linearVel.add4(v);
            }
            break;
        case 24:
            {
                const Jac1D* jac = (const Jac1D*)(s + 0x10);
                int n = *(const unsigned short*)(s + 2);
                if (out == 0) {
                    imp += n;
                } else {
                    const int* offs = (const int*)(s + 0x14 + n * 0x40);
                    for (int i = 0; i < *(const unsigned short*)(s + 2); i++) {
                        const hkpVelocityAccumulator& a = *(const hkpVelocityAccumulator*)((char*)accums + offs[i]);
                        const hkpVelocityAccumulator& b = *(const hkpVelocityAccumulator*)((char*)accums + offs[i + 1]);
                        hkReal rv = jac[i].getVel(a, b);
                        hkReal rhs = jac[i].m_linear0.w * dt;
                        hkpSolverElemTemp* e = (hkpSolverElemTemp*)out;
                        e->m_impulse = imp[0];
                        rv = rv * invSteps;
                        e->m_rhs = rhs - rv;
                        out += stride;
                        imp++;
                    }
                }
            }
            s += *(const int*)(s + 4);
            break;
        case 25:
            {
                const Jac1D* jac = (const Jac1D*)(s + 0x10);
                int n = *(const unsigned short*)(s + 2);
                if (out == 0) {
                    imp += n * 3;
                } else {
                    const int* offs = (const int*)(s + 0x20 + n * 0x130);
                    for (int i = 0; i < *(const unsigned short*)(s + 2) * 3; i++) {
                        const hkpVelocityAccumulator& a = *(const hkpVelocityAccumulator*)((char*)accums + offs[i]);
                        const hkpVelocityAccumulator& b = *(const hkpVelocityAccumulator*)((char*)accums + offs[i + 1]);
                        hkReal rv = jac[i].getVel(a, b);
                        hkReal rhs = jac[i].m_linear0.w * dt;
                        hkpSolverElemTemp* e = (hkpSolverElemTemp*)out;
                        e->m_impulse = imp[0];
                        rv = rv * invSteps;
                        e->m_rhs = rhs - rv;
                        out += stride;
                        imp++;
                    }
                }
            }
            s += *(const int*)(s + 4);
            break;
        case 26:
            {
                for (int i = 0; i < *(const unsigned short*)(s + 4); i++) {
                    (*(char**)(s + 8))[i] = s[*(const unsigned short*)(s + 4) * 0x4f4 + i * 0x40 + 0x44];
                }
                int n = *(const unsigned short*)(s + 4);
                const JacAng* jac2 = (const JacAng*)(s + 0x20 + n * 0x90);
                if (out == 0) {
                    imp += n * 6;
                } else {
                    const int* offs = (const int*)(s + 0x40 + n * 0x4f0);
                    const Jac1D* jac = (const Jac1D*)(s + 0x20);
                    for (int i = 0; i < *(const unsigned short*)(s + 4); i++) {
                        const hkpVelocityAccumulator& a = *(const hkpVelocityAccumulator*)((char*)accums + offs[i]);
                        const hkpVelocityAccumulator& b = *(const hkpVelocityAccumulator*)((char*)accums + offs[i + 1]);
                        hkReal* o2 = (hkReal*)(out + 0x1c);
                        for (int j = 0; j < 3; j++) {
                            hkReal rv = jac->getVel(a, b);
                            hkReal rhs = jac->m_linear0.w * dt;
                            hkpSolverElemTemp* e = (hkpSolverElemTemp*)out;
                            e->m_impulse = imp[j];
                            rv = rv * invSteps;
                            e->m_rhs = rhs - rv;

                            hkReal rv2 = jac2->getVel(a, b);
                            hkReal rhs2 = dt * jac2->m_angular1.w - rv2 * invSteps;
                            o2[-1] = imp[j + 3];
                            o2[0] = rhs2;
                            const BitField& bits = *(const BitField*)(s + *(const unsigned short*)(s + 4) * 0x4f4 + i * 0x40 + 0x44);
                            const hkReal* lim = (const hkReal*)((const char*)&bits + j * 0x14);
                            if (bits.get((unsigned char)j) == 3) {
                                hkReal l = ((lim[2] / jac2->m_angular0.w) * info.m_deltaTime / lim[4]) * 1.5;
                                rhs2 = Max_Float(rhs2, l);
                                o2[0] = rhs2;
                            }
                            if (bits.get((unsigned char)j) == 1) {
                                hkReal l = ((lim[1] / jac2->m_angular0.w) * info.m_deltaTime / lim[4]) * 1.5;
                                o2[0] = Math_MinFloat(rhs2, l);
                            }
                            jac++;
                            jac2++;
                            o2 += 2;
                        }
                        out += stride * 6;
                        imp += 6;
                    }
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
