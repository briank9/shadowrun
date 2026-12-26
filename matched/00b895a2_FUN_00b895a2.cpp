// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [UI] Stores the argument at +0x14 of the object and returns 0.
// NAME: Xui_SetValue_14
struct FloatSetter {
    char pad_0[0x14];
    float f14;
    int SetF14(float v);
};

// FUNCTION: 00b895a2
int FloatSetter::SetF14(float v)
{
    f14 = v;
    return 0;
}
