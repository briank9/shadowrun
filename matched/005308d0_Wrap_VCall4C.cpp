// STATUS: MATCH
// NAME: D3DEffect_GetAnnotationByName
// DOES: [Rendering] Returns a note (annotation) of a part of a shader effect by its name.
struct Wrap {
    void** vptr;
    void Wrap_VCall4C(int a, int b);
};
// FUNCTION: 005308d0
void Wrap::Wrap_VCall4C(int a, int b)
{
    ((void (__stdcall *)(void*, int, int))vptr[0x4c / 4])(this, a, b);
}
