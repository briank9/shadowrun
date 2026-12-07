// STATUS: 26.9% mov dx,[edx+0x50] (short store) vs original dword load then dx store; rest of order matches (51 vs 52 bytes)
// FLAGS: /O2 /Gy /EHsc

struct Src {
    char pad_0[0x50];
    int f50;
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
    float nv = cur + 1.1920929e-07;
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

// FUNCTION: 00be5760
void Emitter_WriteFloatRecord_Entry(Emitter* e, Src* s, float f, unsigned char c)
{
    Emit(s, e, f, c);
}
