// STATUS: MATCH
// DOES: [Core] Returns the scaled movement of a mouse axis.
// NAME: DirectX_MouseAxisBinding_GetValue
struct InputDev {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual float Query(int a, int b);
};
extern InputDev* g_inputDev;

namespace DirectX {
struct MouseAxisBinding {
    virtual void s0();
    virtual void s1();
    int pad_4;
    int field_08;
    int field_0c;
    int pad_10[2];
    float scale_18;
    float vf02();
};
}

// FUNCTION: 00bcee70
float DirectX::MouseAxisBinding::vf02() {
    return g_inputDev->Query(field_08, field_0c) * scale_18;
}
