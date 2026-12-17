// STATUS: 21.4% init-order of the x87 float stores and the vptr store still differ
// FLAGS: /O2 /Gy
extern void* vt_ac0230;
extern const float g_ac0230_a;
extern const float g_ac0230_b;
extern const float g_ac0230_c;

struct Sub2 {
    unsigned short w;
    char pad_2[10];
    void Init(void* owner);
};

struct Obj {
    void* vt;
    char pad_4[2];
    unsigned short w6;
    unsigned int d8;
    Sub2 sub;
    unsigned int d18;
    unsigned int d1c;
    unsigned int d20;
    float f24;
    float f28;
    float f2c;
    float f30;
    Obj* Init();
};

// FUNCTION: 00ac0230
Obj* Obj::Init() {
    float& t = f24; t = g_ac0230_a;
    w6 = 1;
    d8 = 0;
    vt = (void*)&vt_ac0230;
    sub.w = 1;
    d18 = 0;
    d1c = 0;
    d20 = 0x80000000;

    f28 = 1.0f;
    f2c = g_ac0230_b;
    f30 = g_ac0230_c;
    sub.Init(this);
    return this;
}
