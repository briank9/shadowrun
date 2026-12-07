// STATUS: 56.5% ctor: vptr, zero tail via member struct ok; original loads the float constant before the vptr store and stores 0x78 before 0x74 (our scheduling differs)
struct Base {
    Base(int a);
    virtual void b0();
    char pad_4[0x6c];
};

extern const float g_engineK;

struct Tail {
    char b;
    int i;
    Tail() { i = 0; b = 0; }
};

struct BipedAnimStateEngine : Base {
    BipedAnimStateEngine(int a);
    virtual void v0();
    float f70;
    Tail t;
};

// FUNCTION: 008c5470
BipedAnimStateEngine::BipedAnimStateEngine(int a) : Base(a) {
    f70 = g_engineK;
}
