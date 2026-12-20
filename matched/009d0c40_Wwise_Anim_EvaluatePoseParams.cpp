// STATUS: 1.2% (reconstructed from disassembly)
// COMPILER: 1310
// FLAGS: /O1 /Gy
// FUNCTION: 009d0c40
struct Target9d {
    char pad[0x94];
    int v94;
    void notify();
};
struct Anim9d {
    int v0;
    int state;
    char pad[0x8c];
    Target9d* target;
    char pad2[0x1d];
    unsigned char flagB5;
    int evaluate(int a, int b);
};
int Anim9d::evaluate(int a, int b) {
    if (!target || state != 1) {
        return 2;
    }
    if (flagB5) {
        target->notify();
        return 45;
    }
    int res = 2;
    switch (a) {
        case 0: res = 1; break;
        case 1: res = target->v94 + b; break;
        case 2: res = 45; break;
        default: res = 2; break;
    }
    return res;
}
