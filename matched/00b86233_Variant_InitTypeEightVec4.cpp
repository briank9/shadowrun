// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b86233
void __stdcall Variant_ResetHandle(unsigned int* p);

struct Vec4Dst {
    void Vec4_Copy(unsigned int v);
};

void __stdcall Variant_InitTypeEightVec4(unsigned int* param_1, unsigned int param_2) {
    Variant_ResetHandle(param_1);
    param_1[0] = 8;
    ((Vec4Dst*)(param_1 + 1))->Vec4_Copy(param_2);
}
