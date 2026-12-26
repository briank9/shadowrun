// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the matrix of a brush with a colour gradient along a line.
// NAME: XuiLinearGradientBrush_SetMatrix
void __stdcall Obj_Forward16b(void* dst, void* src);

struct Obj16b {
    char pad_0[0x14];
    void Forward(void* s);
};

// FUNCTION: 00ba4093
void Obj16b::Forward(void* s)
{
    Obj_Forward16b((char*)this + 0x14, s);
}
