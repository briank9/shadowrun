// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Returns the distance between two lines: the line height plus an extra spacing, at least 0.
// NAME: XuiFont_GetLineStep
float __stdcall XuiCeilF(float value);
static __forceinline float CeilF(float v) { return XuiCeilF(v); }

struct Obj {
    int pad_0[0x34 / 4];
    float offset;
    unsigned ComputeScrollOffset(int pos);
};

// FUNCTION: 00ba7c18
unsigned Obj::ComputeScrollOffset(int pos)
{
    if (pos < -(int)CeilF(offset))
        return 0;
    return pos + (unsigned)CeilF(offset);
}
