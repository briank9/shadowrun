// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009d2e70
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the low-pass filter of a voice back: empty memories and switched off.
// NAME: Wwise::LowPass_Init

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct State {
    int a[8];
    int b[4];
    int f30;
    int f34;
    int f38;
    int f3c;
    int f40;
    unsigned char b44;
    unsigned char b45;
};

void __cdecl InitDefaultState(State* p) {
    memset(p->a, 0, sizeof(p->a));
    p->f30 = 0;
    p->f34 = 0;
    p->b45 = 1;
    memset(p->b, 0, sizeof(p->b));
    p->f3c = 0;
    p->f38 = 8;
    p->b44 = 1;
}
