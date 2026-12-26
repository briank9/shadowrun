// STATUS: MATCH (vtable slot is thiscall on this (ecx kept), not stdcall)
// DOES: [Rendering] Returns the picture format of a texture, or 0 without a texture.
// NAME: DXBaseTexture_GetFormat
struct VT {
    void* s0;
    void* s1;
    void* s2;
    void (__thiscall* slot3)(void* self, int x, int* out);
};
struct Obj {
    VT* vt;
    int f_4;
    int Obj_InvokeVirtual0cIfEnabled();
};

// FUNCTION: 00bcca10
int Obj::Obj_InvokeVirtual0cIfEnabled() {
    if (f_4 == 0)
        return 0;
    int buf[8];
    vt->slot3(this, 0, buf);
    return buf[0];
}
