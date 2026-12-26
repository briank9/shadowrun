// STATUS: MATCH
// DOES: [Rendering] Gets the surface of a texture level, calls its function 12 (D3D: description) and lets it go.
// NAME: Texture_CallSurface12
// FUNCTION: 00bcf5d0
typedef void (__stdcall *FA)(void* self, int a, void** out);
typedef void (__stdcall *FB)(void* self, int a);
typedef void (__stdcall *FC)(void* self);
void F(void* a1, int a2, int a3) {
    FA fa = (FA)((*(void***)a1)[18]);
    fa(a1, a2, &a1);
    FB fb = (FB)((*(void***)a1)[12]);
    fb(a1, a3);
    FC fc = (FC)((*(void***)a1)[2]);
    fc(a1);
}
