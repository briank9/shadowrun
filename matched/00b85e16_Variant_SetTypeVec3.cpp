// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores a vector (type 7) as a property value.
// NAME: XuiValue_SetVector
// FUNCTION: 00b85e16
struct Vec3Words {
    unsigned int v[3];
};

void __stdcall Variant_ResetHandle(unsigned int* p);

void __stdcall Variant_SetTypeVec3(unsigned int* param_1, Vec3Words* param_2) {
    Variant_ResetHandle(param_1);
    param_1[0] = 7;
    *(Vec3Words*)(param_1 + 1) = *param_2;
}
