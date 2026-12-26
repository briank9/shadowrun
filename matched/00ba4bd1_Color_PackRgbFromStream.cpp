// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Changes a colour with one of the colour tables at 00ff3518. Probably: to the colour space of a screen standard.
// NAME: XuiConvertColor
extern float g_colorMats[][4][4];

// FUNCTION: 00ba4bd1
unsigned int __stdcall Color_PackRgbFromStream(unsigned int c, int mode) {
    if (mode == 0)
        return c;
    float r = (int)((c >> 16) & 0xff) / 255.0;
    float g = (int)((c >> 8) & 0xff) / 255.0;
    float b = (unsigned char)c / 255.0;
    int i = mode - 1;
    float t;
    t = g_colorMats[i][2][0] * r + g_colorMats[i][2][1] * g + g_colorMats[i][2][2] * b + g_colorMats[i][2][3];
    unsigned char R = (unsigned char)(int)(t * 255.0);
    t = g_colorMats[i][0][0] * r + g_colorMats[i][0][1] * g + g_colorMats[i][0][2] * b + g_colorMats[i][0][3];
    unsigned char G = (unsigned char)(int)(t * 255.0);
    t = g_colorMats[i][1][0] * r + g_colorMats[i][1][1] * g + g_colorMats[i][1][2] * b + g_colorMats[i][1][3];
    unsigned char B = (unsigned char)(int)(255.0 * t);
    return (((((unsigned char)(c >> 24) << 8) | R) << 8 | G) << 8) | B;
}
