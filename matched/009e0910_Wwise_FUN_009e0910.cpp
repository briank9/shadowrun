// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Constructor of the delay effect: clears its fields.
// NAME: Wwise::Delay_ctor_009e0910

struct Sub24 {
    float f00;
    float f04;
    float f08;
    float f0c;
    int f10;
    int f14;

    __forceinline Sub24()
        : f00(0.0f), f04(0.0f), f08(0.0f), f0c(0.0f), f10(0), f14(0) {}
};

struct Ctor9e0910 {
    virtual void V0();
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    int f28;
    int f2c;
    int f30;
    Sub24 m_subs[3];

    Ctor9e0910();
};

// FUNCTION: 009e0910 ??0Ctor9e0910@@QAE@XZ
Ctor9e0910::Ctor9e0910() {
    f04 = 0;
    f14 = 0;
    f18 = 0;
    f1c = 0;
    f20 = 0;
    f30 = 0;
}
