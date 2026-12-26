// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the sound effect of a sound object with its settings: its own or that of its parent.
// NAME: Wwise::Node_GetFX
struct Out { int a; int b; int c; unsigned char d; };
struct Node {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60();
    virtual int vf61(Out* o, int x);
};
struct Self {
    int f0; int f4; int f8; int fc;
    Node* p;
    char pad14[0x34];
    int f48; int f4c;
    char pad50[0x38];
    unsigned char flags;
    unsigned char Sub(int x); __forceinline Node* GetP() { return p; }
    int Fn(Out* o, int x);
};
// FUNCTION: 009b8b70
int Self::Fn(Out* o, int x) {
    if (!(flags & 2)) {
        if (GetP()) return GetP()->vf61(o, x);
    }
    o->a = f48;
    o->c = fc;
    o->b = f4c;
    o->d = Sub(x);
    return 1;
}
