// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets which colour channels are drawn; passes it to the device when it changes during a frame.
// NAME: XuiRenderContext_SetColorWrite
struct Obj {
    char pad_0[0xc4];
    int f_c4;
    int pad_c8[3];
    int f_d4;
    void Render_SetStateFromFlags();
    int SetFieldAndRefresh(int v);
};

// FUNCTION: 00ba4fa9
int Obj::SetFieldAndRefresh(int v) {
    if (v != f_d4) {
        f_d4 = v;
        if (f_c4 > 0)
            Render_SetStateFromFlags();
    }
    return 0;
}
