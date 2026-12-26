// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Empties the menu value the first argument, sets the value behind the first argument to 7 and copies 12 bytes from the second argument to +0x04 of the first argument.
// FUNCTION: 00b85e37
struct Vec3Words {
    unsigned int v[3];
};

void __stdcall Variant_ResetHandle(unsigned int* p);

void __stdcall Variant_SetTypeVec3(unsigned int* param_1, Vec3Words* param_2) {
    Variant_ResetHandle(param_1);
    param_1[0] = 7;
    *(Vec3Words*)(param_1 + 1) = *param_2;
}
