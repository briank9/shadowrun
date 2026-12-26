// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the character of the text that is nearest to a point of the text box.
// NAME: XuiMultilineEdit_CharFromPos
void __stdcall Com_GetPairValue(void* obj, float* a, float* b);

struct TextRange {
    char pad_0[0x40];
    void* f40;
    int pad_44[2];
    float f4c;
    int pad_50[13];
    int f84;
    int pad_88[9];
    unsigned int fac;
    int FindCharIndexAtX(int line, int x);
    int ClampAndFindIndex(int x, int y);
};

// FUNCTION: 00b9c758
int TextRange::ClampAndFindIndex(int x, int y)
{
    if (!f40) return 0;
    if (fac < 1) return 0;
    float a, b;
    Com_GetPairValue(f40, &a, &b);
    if (x > (int)a) x = (int)a;
    if (x < 0) x = 0;
    if (y > (int)b) y = (int)b;
    if (y < 0) y = (int)-f4c;
    int idx = (int)(y / f4c) + f84;
    if (idx < 0) idx = 0;
    if (idx >= (int)fac) idx = fac - 1;
    return FindCharIndexAtX(idx, x);
}
