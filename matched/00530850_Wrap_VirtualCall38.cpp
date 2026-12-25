// STATUS: MATCH
// NAME: D3DEffect_GetPass
// DOES: [Rendering] Returns a pass of a technique of a shader effect by its number (Direct3D GetPass).
struct Wrap {
    void** vptr;
    void Wrap_VirtualCall38(int a, int b);
};
// FUNCTION: 00530850
void Wrap::Wrap_VirtualCall38(int a, int b)
{
    ((void (__stdcall *)(void*, int, int))vptr[0x38 / 4])(this, a, b);
}
