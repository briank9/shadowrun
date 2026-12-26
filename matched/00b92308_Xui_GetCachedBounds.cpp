// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the size of the box around a figure and works it out first when needed.
// NAME: XuiFigure_GetBounds
// FUNCTION: 00b92308
struct Xui {
    char pad_0[0xbc];
    int fbc;
    int fc0;
    char pad_1[4];
    unsigned char flags_c8;
    void Xui_ComputeCachedBounds();
    void Xui_GetCachedBounds(int* out);
};

void Xui::Xui_GetCachedBounds(int* out)
{
    if ((flags_c8 & 4) == 0) {
        Xui_ComputeCachedBounds();
    }
    out[0] = fbc;
    out[1] = fc0;
}
