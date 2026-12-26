// STATUS: MATCH
// DOES: [Core] Returns the scaled movement of a mouse axis; the two given limits are not used.
// NAME: DirectX_MouseAxisBinding_GetRangedValue
struct DevObj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual float s7(int a, int b);
};
extern DevObj* g_devobj;

namespace DirectX {
struct MouseAxisBinding {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual float vf01(int, int);
    int pad_4;
    int a_08;
    int b_0c;
    int pad_10;
    int pad_14;
    float scale_18;
};
}

// FUNCTION: 00bceea0
float DirectX::MouseAxisBinding::vf01(int, int) {
    return g_devobj->s7(a_08, b_0c) * scale_18;
}
