// STATUS: MATCH (volatile int f50 forces 32-bit mov edx,[edx+0x50] and /fp:fast eliminates float round-trip spill, 51/51B)
// FLAGS: /O2 /Gy /EHsc /fp:fast
// DOES: [Physics] Writes the solver command 1, the head of a constraint: places of both bodies, address of the results and number of values.
// NAME: hkSolver_WriteHeader_00be5760

extern const double g_double_00fc9b90;   // 1.1920928955078125e-07 (3e80000000000000)
struct Src {
    char pad_0[0x50];
    volatile int f50;
    int f54;
};

struct Emitter {
    char* pos;
};

static __declspec(noinline) void Emit(Src* s, Emitter* e, float f, unsigned char c)
{
    float* pf = (float*)e->pos;
    float cur = *pf;
    int v54 = s->f54;
    float nv = cur + g_double_00fc9b90;
    *(short*)(pf + 1) = (short)s->f50;
    *pf = nv;
    *(int*)(pf + 2) = *(int*)&f;
    unsigned char cc = c;
    *(short*)((char*)pf + 6) = (short)v54;
    *(unsigned char*)pf = 1;
    *((unsigned char*)pf + 1) = cc;
    e->pos = (char*)(pf + 4);
}

static void Caller(Emitter* e, Src* s, float f, unsigned char c)
{
    Emit(s, e, f, c);
}

// FUNCTION: 0x00be5760 ?Emit@@YAXPAUSrc@@PAUEmitter@@ME@Z
void Emitter_WriteFloatRecord_Entry(Emitter* e, Src* s, float f, unsigned char c)
{
    Emit(s, e, f, c);
}
