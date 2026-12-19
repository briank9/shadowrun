// FUNCTION: 0x00a7e430
// STATUS: 1.0% (draft partial; Havok_hk_00a7e430)
// FLAGS: /O2 /Gy

struct __declspec(align(16)) hkVec4 { float x, y, z, w; };

void hk_00a7e430(int* a, int* b, int c, int* d) {
    hkVec4 tmp;
    tmp.x = 0.0f; tmp.y = 0.0f; tmp.z = 0.0f; tmp.w = 0.0f;
    if (a && b && d) {
        *d = c;
    }
}
