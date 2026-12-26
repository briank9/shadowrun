// STATUS: MATCH (automatch: template floatcopy)
// DOES: [UI] Copies 12 bytes from the argument to +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b73f69
struct S {
    float f_0;
    float f_4;
    float f_8;
    S(const S& v);
};

// FUNCTION: 00b73f69
S::S(const S& v)
    : f_0(v.f_0), f_4(v.f_4), f_8(v.f_8)
{
}
