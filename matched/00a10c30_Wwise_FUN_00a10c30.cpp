// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// DOES: [Audio] Sets the settings of the silence source to 1 second without random part, or takes them from a given block.
// NAME: Wwise::SilenceParams_Init_00a10c30
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int v4(void* a, int n);
    virtual void v5(); virtual void v6();
    char pad_4[0x18];
    float f1c;
    float f20;
    float f24;
    int Set(int id, void* a, int n);
};

// FUNCTION: 00a10c30
int Obj::Set(int id, void* a, int n) {
    if (!n) {
        v5();
        f1c = 1.0f;
        f20 = 0.0f;
        f24 = 0.0f;
        v6();
        return 1;
    }
    return v4(a, n);
}
