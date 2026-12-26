// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Exchanges two vectors.
// NAME: hkVector4_Swap_00b0b510

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    hkVec4() {}
    hkVec4(const hkVec4& o) {
        ((int*)this)[0] = ((const int*)&o)[0];
        ((int*)this)[1] = ((const int*)&o)[1];
        ((int*)this)[2] = ((const int*)&o)[2];
        ((int*)this)[3] = ((const int*)&o)[3];
    }
};

// FUNCTION: 00b0b510
void __cdecl Vec4_Swap(hkVec4* a, hkVec4* b) {
    hkVec4 tmp(*a);
    a->x = b->x;
    a->y = b->y;
    a->z = b->z;
    a->w = b->w;
    b->x = tmp.x;
    b->y = tmp.y;
    b->z = tmp.z;
    b->w = tmp.w;
}
