// STATUS: MATCH
// FLAGS: /O1 /Gy
void __stdcall Variant_ResetHandle(int* p);

struct Four {
    int a, b, c, d;
};

// FUNCTION: 00b85e58
void __stdcall Variant_CopyTypeEight(int* dst, Four* src) {
    Variant_ResetHandle(dst);
    dst[0] = 8;
    *(Four*)(dst + 1) = *src;
}
