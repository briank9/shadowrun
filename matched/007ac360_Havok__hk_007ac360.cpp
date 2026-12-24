// STATUS: MATCH
// DOES: [Math] Adds up an array of points and returns the total.
// NAME: Vec3Array_Sum
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Vec3 {
    float x, y, z;
};

// Sums an array of Vec3 into *out (cl unrolls the loop 4x; __restrict on out lets it keep each
// component in a register across the unrolled copies).
struct Vec3Array {
    Vec3* m_data;
    int m_size;

    void Sum(Vec3* __restrict out, float x, float y, float z);
};

// FUNCTION: 007ac360
void Vec3Array::Sum(Vec3* __restrict out, float x, float y, float z) {
    out->x = x;
    out->y = y;
    out->z = z;
    for (int i = 0; i < m_size; i++) {
        const Vec3& v = m_data[i];
        out->x = out->x + v.x;
        out->y = out->y + v.y;
        out->z = out->z + v.z;
    }
}
