// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Creates a cache for the textures of the menus (124 bytes) and hands it out.
// NAME: XuiTextureCache_Create
// FUNCTION: 0x00ba46bd
extern "C" void* __stdcall Alloc_427700(unsigned int n);
struct Obj7c {
    char pad[0x7c];
    Obj7c();
    void* operator new(unsigned int n) { return Alloc_427700(n); }
};
long __stdcall FUN_00ba46bd(Obj7c** out) {
    if (!out) return (long)0x80070057;
    Obj7c* p = new Obj7c();
    *out = p;
    return p ? 0 : (long)0x8007000e;
}
