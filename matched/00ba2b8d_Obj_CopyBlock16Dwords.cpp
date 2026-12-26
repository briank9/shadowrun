// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out the four clipping planes of the menu drawing and the mark which ones are on.
// NAME: XuiRenderContext_GetClipPlanes
extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned int n);
#pragma intrinsic(memcpy)

struct Obj {
    char pad_0[0xec];
    unsigned f_ec;
    unsigned f_f0[16];
    int CopyBlock16Dwords(unsigned* dst, unsigned* out);
};

// FUNCTION: 00ba2b8d
int Obj::CopyBlock16Dwords(unsigned* dst, unsigned* out) {
    *out = f_ec;
    memcpy(dst, f_f0, 16 * 4);
    return 0;
}
