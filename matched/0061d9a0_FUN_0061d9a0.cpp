// STATUS: 76.5% constant float load scheduled after the vptr store (original loads it before mov eax,ecx); tried inline/init-list/ref-form/out-of-line dtor orders, /O1 /Od
extern const float g_f2a7a4;

struct Tm61 {
    Tm61();
    virtual ~Tm61() {}
    float f4;
    char pad_8[0x24];
    float f2c;
    int i30;
};

// FUNCTION: 0061d9a0
Tm61::Tm61() {
    float c = g_f2a7a4;
    i30 = 0;
    f2c = c;
    f4 = c;
}
