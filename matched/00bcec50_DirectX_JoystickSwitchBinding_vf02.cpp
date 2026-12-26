// STATUS: MATCH
// DOES: [Core] Returns the scaled value of the input a button binding belongs to.
// NAME: DirectX_JoystickSwitchBinding_GetValue
struct IfaceJ
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual float s6(int a, int b, float c, float d);
};

extern IfaceJ* g_ifaceJ;

struct JoystickSwitchBinding
{
    char pad_0[8];
    int f08;
    int f0c;
    float f10;
    float f14;
    float f18;
    float vf02();
};

// FUNCTION: 00bcec50
float JoystickSwitchBinding::vf02()
{
    return g_ifaceJ->s6(f08, f0c, f10, f14) * f18;
}
