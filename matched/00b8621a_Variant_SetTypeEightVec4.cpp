// STATUS: MATCH
// FLAGS: /O1 /Gy
struct Vec4Part {
    void Vec4_Copy(int v);
};

// FUNCTION: 00b8621a
void __stdcall Variant_SetTypeEightVec4(int* p, int v) {
    *p = 8;
    ((Vec4Part*)(p + 1))->Vec4_Copy(v);
}
