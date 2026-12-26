// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [Rendering] Sets the overall colour of the menu drawing; passes it on when it changes during a frame.
// NAME: XuiRenderContext_SetColor
struct Color {
    char pad_0[0xc4];
    int count;
    int value;
    void ApplyArgbToTarget();
    int SetArgbIfChanged(int v);
};

// FUNCTION: 00ba2b06
int Color::SetArgbIfChanged(int v) {
    if (value != v) {
        value = v;
        if (count > 0) {
            ApplyArgbToTarget();
        }
    }
    return 0;
}
