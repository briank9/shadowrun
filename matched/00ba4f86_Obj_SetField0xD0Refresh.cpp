// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the blend mode of the menu drawing; passes it to the device when it changes during a frame.
// NAME: XuiRenderContext_SetBlendMode
struct Obj {
    char pad_0[0xc4];
    int f_c4;
    int pad_c8[2];
    int f_d0;
    void ApplyModeProperties();
    int SetField0xD0Refresh(int v);
};

// FUNCTION: 00ba4f86
int Obj::SetField0xD0Refresh(int v) {
    if (v != f_d0) {
        f_d0 = v;
        if (f_c4 > 0)
            ApplyModeProperties();
    }
    return 0;
}
