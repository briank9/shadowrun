// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears the results and lets the solver work on the constraints built so far, those of low and of high priority.
// NAME: hkSolver_SolveBatch
extern "C" void __cdecl hk_00bf6bb0(int a, int b, int c, int d);

struct Foo_ad39f0 {
    int pad00;
    int f04;
    int pad08;
    int f0c;
    int pad10[4];
    int f20;
    int pad24;
    int f28;
    int f2c;
    int f30;
    int pad34;
    int f38;
    int f3c;
    int f40;
    int pad44;
    float* f48;
    float* f4c;
};

// FUNCTION: 00ad39f0
void Havok_hk_00ad39f0(Foo_ad39f0* s, int flag) {
    if (!flag) {
        s->f2c = s->f20;
        s->f3c = s->f30;
    }
    for (float* p = s->f4c; p < s->f48; ++p) {
        *p = 0.0f;
    }
    s->f4c = s->f48;
    if (s->f2c != s->f28) {
        hk_00bf6bb0(s->f04, s->f2c, s->f0c, s->f40);
    }
    if (s->f3c != s->f38) {
        hk_00bf6bb0(s->f04, s->f3c, s->f0c, s->f40);
    }
    s->f2c = s->f28;
    s->f3c = s->f38;
}
