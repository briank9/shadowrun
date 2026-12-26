// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Copies the matrix at +0x44 of a drawing context. Probably: the view matrix.
// NAME: XuiRenderGetViewMatrix
extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned int n);
#pragma intrinsic(memcpy)

struct Obj {
    char pad_0[0x44];
    unsigned f44[16];
};

// FUNCTION: 00ba4851
int __stdcall Obj_CopyBlock16Dwords_B(Obj* p, unsigned* out) {
    if (p == 0) return 0x80070057;
    memcpy(out, p->f44, 16 * 4);
    return 0;
}
