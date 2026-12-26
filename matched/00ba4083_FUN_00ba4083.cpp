// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets the matrix of a texture brush.
// NAME: XuiTextureBrush_SetMatrix
void __stdcall Obj_Forward16(void* dst, void* src);

struct Obj16 {
    char pad_0[0x14];
    void Forward(void* s);
};

// FUNCTION: 00ba4083
void Obj16::Forward(void* s)
{
    Obj_Forward16((char*)this + 0x14, s);
}
