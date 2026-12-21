// STATUS: 0.3% skeleton of hkSolveConstraints (25180B, all schema solvers inlined, no Havok source); outer loops + small cases only
// FLAGS: /O2 /Gy
// Really hkSolveConstraints(info, schemas, accumulators, temp): per step / micro step walks the jacobian
// schemas with a 27-case switch (jump table at 0xc023f0), then integrates the accumulators.
// The big solver cases (5-20) and the dynamic-body integration are out-of-line stand-ins here.
struct hkVector4 { float x, y, z, w; };

struct hkpSolverInfo {
    char pad_0[0x10];
    hkVector4 m_globalAccelerationPerSubStep; // 0x10
    char pad_20[0x10];
    float m_subStepDeltaTime;                 // 0x30
    char pad_34[0xc];
    float m_tau;                              // 0x40
    char pad_44[0x12c - 0x44];
    int m_numSteps;                           // 0x12c
    int m_numMicroSteps;                      // 0x130
    char pad_134[4];
    float m_damping;                          // 0x138
};

struct hkpVelocityAccumulator {
    unsigned char m_type;                     // 0
    char pad_1[0xf];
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

extern bool g_solverEnabled;
bool Solver_Init(int);
void Solver_Case24(const hkpSolverInfo*, hkpSolverStepInfo*, hkpVelocityAccumulator*, const char*, float*);
void Solver_Case25(const hkpSolverInfo*, hkpSolverStepInfo*, hkpVelocityAccumulator*, const char*, float*);
void Solver_Case26(const hkpSolverInfo*, hkpSolverStepInfo*, hkpVelocityAccumulator*, const char*, float*);
int Solver_Generic(int type, const char* s, hkpVelocityAccumulator* a, hkpVelocityAccumulator* b, float* temp, float tau);
void Solver_IntegrateDynamic(const hkpSolverInfo* info, hkpVelocityAccumulator* a, bool lastStep);

// FUNCTION: 00bfc200
int Havok_Img_BlendPixelRows(const hkpSolverInfo* info, const char* schemas, hkpVelocityAccumulator* accums, float* temp)
{
    if (!g_solverEnabled) {
        g_solverEnabled = Solver_Init(0);
        if (!g_solverEnabled) return 0;
    }
    hkVector4 grav = info->m_globalAccelerationPerSubStep;
    for (hkpVelocityAccumulator* a = accums; (unsigned)a < 0xffffffffu; a++) {
        switch (a->m_type) {
        case 0:
            a->m_sumLinearVel.w = 0.0f; a->m_sumLinearVel.z = 0.0f; a->m_sumLinearVel.y = 0.0f; a->m_sumLinearVel.x = 0.0f;
            a->m_sumAngularVel.w = 0.0f; a->m_sumAngularVel.z = 0.0f; a->m_sumAngularVel.y = 0.0f; a->m_sumAngularVel.x = 0.0f;
            a->m_linearVel.x += grav.x; a->m_linearVel.y += grav.y; a->m_linearVel.z += grav.z; a->m_linearVel.w += grav.w;
            continue;
        case 1:
            a->m_sumLinearVel.w = 0.0f; a->m_sumLinearVel.z = 0.0f; a->m_sumLinearVel.y = 0.0f; a->m_sumLinearVel.x = 0.0f;
            a->m_sumAngularVel.w = 0.0f; a->m_sumAngularVel.z = 0.0f; a->m_sumAngularVel.y = 0.0f; a->m_sumAngularVel.x = 0.0f;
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
            float* t = temp;
            const char* s = schemas;
            const hkpJacobianSchema* h = (const hkpJacobianSchema*)s;
            hkpVelocityAccumulator* A = accums + h->m_a;
            hkpVelocityAccumulator* B = accums + h->m_b;
            s += 0x10;
            for (;;) {
                const hkpJacobianSchema* js = (const hkpJacobianSchema*)s;
                switch (js->m_type) {
                case 0:
                    goto endMicro;
                case 1:
                    A = accums + js->m_a;
                    B = accums + js->m_b;
                    s += 0x10;
                    break;
                case 2:
                    s += *(const int*)(s + 4);
                    break;
                case 3:
                    s += 0x10;
                    break;
                case 21: {
                    const float* f = (const float*)s;
                    s += 0x20;
                    A->m_invMasses.x = f[0]; A->m_invMasses.y = f[1]; A->m_invMasses.z = f[2]; A->m_invMasses.w = f[3];
                    B->m_invMasses.x = f[4]; B->m_invMasses.y = f[5]; B->m_invMasses.z = f[6]; B->m_invMasses.w = f[7];
                    break;
                }
                case 22: {
                    const float* f = (const float*)s;
                    float d = info->m_subStepDeltaTime * (float)step;
                    hkpVelocityAccumulator* ab[2];
                    ab[0] = A; ab[1] = B;
                    hkpVelocityAccumulator* x = ab[*(const int*)(s + 0x10)];
                    s += 0x20;
                    hkVector4 v; v.x = d * f[0]; v.y = d * f[1]; v.z = d * f[2]; v.w = d * f[3];
                    x->m_linearVel.x += f[0]; x->m_linearVel.y += f[1]; x->m_linearVel.z += f[2]; x->m_linearVel.w += f[3];
                    x->m_linearVel.x += v.x; x->m_linearVel.y += v.y; x->m_linearVel.z += v.z; x->m_linearVel.w += v.w;
                    x->m_sumLinearVel.x += v.x; x->m_sumLinearVel.y += v.y; x->m_sumLinearVel.z += v.z; x->m_sumLinearVel.w += v.w;
                    break;
                }
                case 24:
                    Solver_Case24(info, &si, accums, s, t);
                    t += ((const hkpJacobianSchema*)s)->m_count;
                    s += *(const int*)(s + 4);
                    break;
                case 25:
                    Solver_Case25(info, &si, accums, s, t);
                    t += ((const hkpJacobianSchema*)s)->m_count * 3;
                    s += *(const int*)(s + 4);
                    break;
                case 26:
                    Solver_Case26(info, &si, accums, s, t);
                    t += ((const hkpJacobianSchema*)s)->m_a * 6;
                    s += *(const int*)(s + 0x10);
                    break;
                case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
                case 14: case 15: case 16: case 17: case 18: case 19: case 20: {
                    int n = Solver_Generic(js->m_type, s, A, B, t, tau);
                    s += n;
                    t += n >> 4;
                    break;
                }
                default:
                    __debugbreak();
                    break;
                }
            }
endMicro:
            si.m_factor = 0.0f;
        } while (--micro > 0);

        bool lastStep = false;
        if (step == info->m_numSteps - 1) lastStep = true;
        for (hkpVelocityAccumulator* a = accums; (unsigned)a < 0xffffffffu; a++) {
            switch (a->m_type) {
            case 0:
                Solver_IntegrateDynamic(info, a, lastStep);
                continue;
            case 1: {
                hkVector4 dl, da;
                dl.x = a->m_linearVel.x - a->m_sumLinearVel.x; dl.y = a->m_linearVel.y - a->m_sumLinearVel.y;
                dl.z = a->m_linearVel.z - a->m_sumLinearVel.z; dl.w = a->m_linearVel.w - a->m_sumLinearVel.w;
                da.x = a->m_angularVel.x - a->m_sumAngularVel.x; da.y = a->m_angularVel.y - a->m_sumAngularVel.y;
                da.z = a->m_angularVel.z - a->m_sumAngularVel.z; da.w = a->m_angularVel.w - a->m_sumAngularVel.w;
                float h = info->m_subStepDeltaTime;
                a->m_sumLinearVel.x += dl.x * h; a->m_sumLinearVel.y += dl.y * h;
                a->m_sumLinearVel.z += dl.z * h; a->m_sumLinearVel.w += dl.w * h;
                float h2 = info->m_subStepDeltaTime;
                a->m_sumAngularVel.x += da.x * h2; a->m_sumAngularVel.y += da.y * h2;
                a->m_sumAngularVel.z += da.z * h2; a->m_sumAngularVel.w += da.w * h2;
                continue;
            }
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
