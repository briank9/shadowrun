// STATUS: 3.9% real C++ from disassembly (v4 SP1 aligned SolverCtx, 5 variants tested: v1=3.3% v2=2.3% v3=2.4% v4=3.9% v5=3.3%)
// COMPILER: SP1
// FUNCTION: 00bf5d30
struct __declspec(align(16)) SolverCtx {
    unsigned int p1;
    float f18;
    unsigned int count;
    float f1c;
    unsigned char* p_1b0;
    unsigned int pad14;
    unsigned char* p_1ac;
    unsigned char* p_1a8;
    unsigned char* p_1a4;
    unsigned char* p_1a0;
    unsigned char* p_19c;
    unsigned char* p_198;
    unsigned char* p_194;
};

extern "C" void __cdecl Solver_AccumulateRowTerms(SolverCtx*, unsigned char*);
extern "C" void __cdecl Pack_SelectTwoBitValue(int, int, unsigned char*, unsigned char*);
extern "C" void __cdecl Skel_ComputeBoneDeltas(SolverCtx*, unsigned char*);
extern "C" void __cdecl Mesh_BuildTangentFrame(SolverCtx*, int*, int*, float*, unsigned char*);
extern "C" void __cdecl Matrix_BuildPowerOfTwoCase(int, unsigned int, unsigned char*, unsigned char*);
extern "C" void __cdecl Constraint_ComputeEdgeRow(int, int, SolverCtx*, unsigned char*);
extern "C" void __cdecl Physics_FindMaxPenetration(SolverCtx*, int*, int*, float*, unsigned char*);

void Havok_Physics_StepSolverPass(unsigned int param_1, unsigned char* param_2, unsigned char* param_3, unsigned char* param_4, unsigned char* param_5)
{
    SolverCtx ctx;
    ctx.f18 = *(float*)(param_4 + 0x18);
    ctx.f1c = *(float*)(param_4 + 0x1c);
    ctx.p1 = param_1;
    ctx.count = (unsigned int)*(unsigned short*)(param_4 + 4);
    ctx.p_1b0 = param_4 + 0x20;
    ctx.p_1ac = param_4 + 0x20 + ctx.count * 0x90;
    ctx.p_1a8 = param_4 + 0x40 + ctx.count * 0x4f0;
    ctx.p_1a4 = param_3;
    ctx.p_1a0 = param_4 + 0x20 + ctx.count * 0xf0;
    ctx.p_19c = param_4 + 0x44 + ctx.count * 0x4f4;
    ctx.p_198 = param_4 + 0x20 + ctx.count * 0x4b0;
    ctx.p_194 = param_4 + 0x40 + ctx.count * 0x4d0;

    if ((int)ctx.count > 0) {
        float* pf = (float*)(ctx.p_1ac + 0x3c);
        int off = 0;
        for (int i = 0; i < (int)ctx.count; ++i) {
            pf[-8] += *(float*)(ctx.p_19c + off + 0x0c) * *(float*)(param_2 + 4);
            pf[0]  += *(float*)(ctx.p_19c + off + 0x20) * *(float*)(param_2 + 4);
            pf[8]  += *(float*)(ctx.p_19c + off + 0x34) * *(float*)(param_2 + 4);
            pf += 0x18;
            off += 0x40;
        }
    }

    Solver_AccumulateRowTerms(&ctx, ctx.p_194);

    for (int i = 0; i < (int)ctx.count; ++i) {
        for (int j = 0; j < 3; ++j) {
            unsigned char b = (ctx.p_19c[i * 0x40] >> (j * 2)) & 3;
            if (b == 2) {
                *(float*)(ctx.p_194 + 0x10 + (j + i * 8) * 4) = 0.0f;
            } else if (b != 0) {
                Pack_SelectTwoBitValue(i, j, ctx.p_19c, ctx.p_194);
            }
        }
    }

    int idxA, idxB;
    float maxVal;
    Skel_ComputeBoneDeltas(&ctx, ctx.p_198);
    maxVal = 0.0f; idxA = -1; idxB = -1;
    Mesh_BuildTangentFrame(&ctx, &idxA, &idxB, &maxVal, ctx.p_19c);
    while (idxA >= 0) {
        Matrix_BuildPowerOfTwoCase(idxA, ctx.count, ctx.p_19c, ctx.p_1a0);
        Constraint_ComputeEdgeRow(idxA, idxB, &ctx, ctx.p_194);
        Skel_ComputeBoneDeltas(&ctx, ctx.p_198);
        maxVal = 0.0f; idxA = -1; idxB = -1;
        Mesh_BuildTangentFrame(&ctx, &idxA, &idxB, &maxVal, ctx.p_19c);
    }

    Skel_ComputeBoneDeltas(&ctx, ctx.p_198);
    maxVal = 0.0f; idxA = -1; idxB = -1;
    Physics_FindMaxPenetration(&ctx, &idxA, &idxB, &maxVal, ctx.p_19c);
    while (idxA >= 0) {
        Matrix_BuildPowerOfTwoCase(idxA, ctx.count, ctx.p_19c, ctx.p_1a0);
        Pack_SelectTwoBitValue(idxA, idxB, ctx.p_19c, ctx.p_194);
        Skel_ComputeBoneDeltas(&ctx, ctx.p_198);
        maxVal = 0.0f; idxA = -1; idxB = -1;
        Physics_FindMaxPenetration(&ctx, &idxA, &idxB, &maxVal, ctx.p_19c);
    }

    int i = (int)ctx.count - 1;
    if (i >= 0) {
        float a0 = 0.0f, a1 = 0.0f, a2 = 0.0f;
        float a3 = 0.0f, a4 = 0.0f, a5 = 0.0f;
        int offM = i * 0x3c0;
        int offA = i * 0x60;
        int offL = i * 0x90;
        float* rhs = (float*)(ctx.p_198 + i * 0x20 + 0x38);
        float* out = (float*)(param_5 + 8 + i * 0x18);
        do {
            float* m = (float*)(ctx.p_1a0 + offM + 0x180);
            float t0x = m[0]*a0 + m[4]*a1 + m[8]*a2;
            float t0y = m[1]*a0 + m[5]*a1 + m[9]*a2;
            float t0z = m[2]*a0 + m[6]*a1 + m[10]*a2;
            float t1x = m[12]*a3 + m[16]*a4 + m[20]*a5;
            float t1y = m[13]*a3 + m[17]*a4 + m[21]*a5;
            float t1z = m[14]*a3 + m[18]*a4 + m[22]*a5;
            float t2x = m[24]*a0 + m[28]*a1 + m[32]*a2;
            float t2y = m[25]*a0 + m[29]*a1 + m[33]*a2;
            float t2z = m[26]*a0 + m[30]*a1 + m[34]*a2;
            float* m2 = (float*)(ctx.p_1a0 + offM + 0x210);
            float t3x = m2[0]*a3 + m2[4]*a4 + m2[8]*a5;
            float t3y = m2[1]*a3 + m2[5]*a4 + m2[9]*a5;
            float t3z = m2[2]*a3 + m2[6]*a4 + m2[10]*a5;

            a0 = rhs[-6] - (t0x + t1x);
            a1 = rhs[-5] - (t0y + t1y);
            a2 = rhs[-4] - (t0z + t1z);
            a3 = rhs[-2] - (t2x + t3x);
            a4 = rhs[-1] - (t2y + t3y);
            a5 = rhs[0]  - (t2z + t3z);

            unsigned char* bA = param_3 + *(int*)(ctx.p_1a8 + i * 4);
            unsigned char* bB = param_3 + *(int*)(ctx.p_1a8 + i * 4 + 4);
            float vals[6] = { a0, a1, a2, a3, a4, a5 };

            for (int r = 0; r < 3; ++r) {
                float v = vals[r];
                float* jLin = (float*)(ctx.p_1b0 + offL + r * 0x30);
                float* jAngA = (float*)(ctx.p_1b0 + offL + r * 0x30 + 0x10);
                float* jAngB = (float*)(ctx.p_1b0 + offL + r * 0x30 + 0x20);
                float mA = *(float*)(bA + 0x3c) * v;
                float mB = *(float*)(bB + 0x3c) * v;
                *(float*)(bA + 0x10) += jLin[0] * mA;
                *(float*)(bA + 0x14) += jLin[1] * mA;
                *(float*)(bA + 0x18) += jLin[2] * mA;
                *(float*)(bB + 0x10) -= jLin[0] * mB;
                *(float*)(bB + 0x14) -= jLin[1] * mB;
                *(float*)(bB + 0x18) -= jLin[2] * mB;
                *(float*)(bA + 0x20) += jAngA[0] * (*(float*)(bA + 0x30) * v);
                *(float*)(bA + 0x24) += jAngA[1] * (*(float*)(bA + 0x34) * v);
                *(float*)(bA + 0x28) += jAngA[2] * (*(float*)(bA + 0x38) * v);
                *(float*)(bB + 0x20) += jAngB[0] * (*(float*)(bB + 0x30) * v);
                *(float*)(bB + 0x24) += jAngB[1] * (*(float*)(bB + 0x34) * v);
                *(float*)(bB + 0x28) += jAngB[2] * (*(float*)(bB + 0x38) * v);
                out[r - 2] += v;
            }
            for (int r = 0; r < 3; ++r) {
                float v = vals[r + 3];
                float* jAngA = (float*)(ctx.p_1ac + offA + r * 0x20);
                float* jAngB = (float*)(ctx.p_1ac + offA + r * 0x20 + 0x10);
                *(float*)(bA + 0x20) += jAngA[0] * (*(float*)(bA + 0x30) * v);
                *(float*)(bA + 0x24) += jAngA[1] * (*(float*)(bA + 0x34) * v);
                *(float*)(bA + 0x28) += jAngA[2] * (*(float*)(bA + 0x38) * v);
                *(float*)(bB + 0x20) += jAngB[0] * (*(float*)(bB + 0x30) * v);
                *(float*)(bB + 0x24) += jAngB[1] * (*(float*)(bB + 0x34) * v);
                *(float*)(bB + 0x28) += jAngB[2] * (*(float*)(bB + 0x38) * v);
                out[r + 1] += v;
            }
            offM -= 0x3c0;
            offA -= 0x60;
            offL -= 0x90;
            rhs -= 8;
            out -= 6;
            --i;
        } while (i >= 0);
    }
}
