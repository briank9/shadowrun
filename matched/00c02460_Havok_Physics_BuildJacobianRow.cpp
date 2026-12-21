// STATUS: 0.1% skeleton only: keycode check, schema dispatch loop, cases 0/1/2/3/5; the other 22 schema solvers (x87, ~20KB) are not written
// FLAGS: /O2 /Gy
// hkSolveConstraints-style schema interpreter (27 schema types, 0x80-byte velocity accumulators)
extern "C" unsigned char __cdecl Havok_CheckComponentsEnabled(int);
extern unsigned char g_hkKeycodeOk;
int Table_LookupByteFlag(char* p);
unsigned char* __cdecl Copy_Byte(unsigned char* dst, unsigned char* src);

struct Accum {
    char pad_0[0x10];
    float lin[4];   // 0x10
    float ang[4];   // 0x20
    float invM[4];  // 0x30
    char pad_40[0x40];
};

struct Bilateral1d {
    float lin[3];
    float rhs;
    float angA[3];
    float invJacDiag;
    float angB[3];
    float pad;
};

// FUNCTION: 00c02460
int Physics_BuildJacobianRow(int info, int p2, int p3, char* s, char* accums, float* temp)
{
    if (!g_hkKeycodeOk) {
        g_hkKeycodeOk = Havok_CheckComponentsEnabled(0);
        if (!g_hkKeycodeOk)
            return 0;
    }
    volatile int info2 = p2;
    volatile float factor = p3 ? 0.0f : 1.0f;
    Accum* a = 0;
    Accum* b = 0;
    for (;;) {
        switch (*s) {
        case 0:
            return 1;
        case 1:
            a = (Accum*)(accums + *(unsigned short*)(s + 4) * 0x80);
            b = (Accum*)(accums + *(unsigned short*)(s + 6) * 0x80);
            s += 0x10;
            break;
        case 2:
            s += *(int*)(s + 4);
            break;
        case 3:
            s += 0x10;
            break;
        case 5: {
            unsigned char tmp;
            unsigned char* next;
            do {
                Bilateral1d* j = (Bilateral1d*)s;
                float rel = (b->ang[0] * j->angB[0] + a->ang[0] * j->angA[0] + (a->lin[0] - b->lin[0]) * j->lin[0])
                          + (b->ang[1] * j->angB[1] + a->ang[1] * j->angA[1] + (a->lin[1] - b->lin[1]) * j->lin[1])
                          + (b->ang[2] * j->angB[2] + a->ang[2] * j->angA[2] + (a->lin[2] - b->lin[2]) * j->lin[2]);
                float imp = (j->rhs - rel) * j->invJacDiag;
                float ia = imp * a->invM[3];
                float ib = imp * b->invM[3];
                a->lin[0] += ia * j->lin[0];
                a->lin[1] += ia * j->lin[1];
                a->lin[2] += ia * j->lin[2];
                b->lin[0] -= ib * j->lin[0];
                b->lin[1] -= ib * j->lin[1];
                b->lin[2] -= ib * j->lin[2];
                a->ang[0] += j->angA[0] * imp * a->invM[0];
                a->ang[1] += j->angA[1] * imp * a->invM[1];
                a->ang[2] += j->angA[2] * imp * a->invM[2];
                b->ang[0] += j->angB[0] * imp * b->invM[0];
                b->ang[1] += j->angB[1] * imp * b->invM[1];
                b->ang[2] += j->angB[2] * imp * b->invM[2];
                *temp += imp;
                temp += Table_LookupByteFlag(s);
                next = Copy_Byte(&tmp, (unsigned char*)(s + 0x30));
                s += 0x30;
            } while (*next == 5);
            break;
        }
        default:
            __debugbreak();
        }
    }
}
