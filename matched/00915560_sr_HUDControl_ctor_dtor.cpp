// STATUS: MATCH
// DOES: [HUD] Constructor of a quick slot display.
// sr::HUDControl ctor: base HUDElement(arg), four vector members (+0x12c..+0x15c, dtor 0x8ffc40),
// EH map: state 0 = base, 1..3 = vectors at +0x12c/+0x13c/+0x14c.
struct Vec {
    int alloc;
    void* first;
    void* last;
    void* end;
    Vec() { Buy(0); }
    static void Xlen();
    bool Buy(unsigned n) {
        first = 0; last = 0; end = 0;
        if (n == 0) return false;
        Xlen();
        return true;
    }
    ~Vec();                 // 0x8ffc40
};

namespace sr {
struct HUDElement {
    HUDElement(int a);      // 0x79e590
    virtual ~HUDElement();  // 0x79e680
    char pad_4[0x12c - 4];
};
struct HUDControl : HUDElement {
    Vec v0;                 // +0x12c
    Vec v1;                 // +0x13c
    Vec v2;                 // +0x14c
    Vec v3;                 // +0x15c
    int field_16c;
    double field_170;
    float field_178;
    float field_17c;
    bool field_180;
    HUDControl(int a);
    virtual ~HUDControl();
};

// FUNCTION: 00915560 ??0HUDControl@sr@@QAE@H@Z
HUDControl::HUDControl(int a) : HUDElement(a) {
    field_16c = 0;
    field_180 = false;
    field_178 = 0.0f;
    field_170 = 0.0;
    field_17c = 0.0f;
}
}
