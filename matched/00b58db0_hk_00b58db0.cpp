// STATUS: 8.9% 4x-unrolled float dot loop; x87/unroll schedule differs
// FUNCTION: 00b58db0
// FLAGS: /O2 /Gy
struct Elem {
    float pad0[4];
    float x, y, z, w;
    float pad8[4];
};

void hk_00b58db0(Elem* arr, int count, const float* n) {
    for (int i = 0; i < count; ++i) {
        float w = arr[i].w;
        arr[i].pad0[3] = w;
        arr[i].w = -(arr[i].x * n[0] + arr[i].y * n[1] + arr[i].z * n[2]) * w;
    }
}
