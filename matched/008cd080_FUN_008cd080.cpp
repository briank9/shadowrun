// STATUS: 86.9% ctor: vtable store and constant load order around base ctor call
struct Base8cd080 {
    void* vt;
    char p4[4];
    Base8cd080(int a);
    virtual ~Base8cd080();
};
extern const float g_k8cd080;
struct D8cd080 : Base8cd080 {
    float f0c;
    float f10;
    float f14;
    float f18;
    int f1c;
    int f20;
    D8cd080(int a);
    virtual ~D8cd080();
};

// FUNCTION: 008cd080
D8cd080::D8cd080(int a) : Base8cd080(a) {
    float& r = f0c;
    float k = g_k8cd080;
    f1c = 0;
    f20 = 0;
    r = k;
    f10 = k;
    f14 = k;
    f18 = k;
}
