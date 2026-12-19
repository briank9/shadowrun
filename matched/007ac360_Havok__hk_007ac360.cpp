// STATUS: 12.3% double-promoted SSE2 loop scheduling
// FUNCTION: 007ac360
// NAME: Havok::hk_007ac360
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Vec3 {
    float x, y, z;
};

struct Vec3Array {
    Vec3* m_data;
    int m_size;

    void __stdcall Sum(Vec3* out, float x, float y, float z);
};

void __stdcall Vec3Array::Sum(Vec3* out, float x, float y, float z) {
    int n = m_size;
    out->x = x;
    out->y = y;
    out->z = z;
    int i = 0;
    if (n >= 4) {
        Vec3* d = m_data;
        int iters = ((unsigned int)(n - 4) >> 2) + 1;
        i = iters * 4;
        do {
            out->x = (float)((double)(float)((double)(float)((double)(float)((double)d[0].x + (double)out->x) + (double)d[1].x) + (double)d[2].x) + (double)d[3].x);
            out->y = (float)((double)(float)((double)(float)((double)(float)((double)d[0].y + (double)out->y) + (double)d[1].y) + (double)d[2].y) + (double)d[3].y);
            out->z = (float)((double)(float)((double)(float)((double)(float)((double)out->z + (double)d[0].z) + (double)d[1].z) + (double)d[2].z) + (double)d[3].z);
            d += 4;
            iters--;
        } while (iters != 0);
    }
    if (i < n) {
        Vec3* d = m_data + i;
        int rem = n - i;
        do {
            out->x = (float)((double)out->x + (double)d->x);
            out->y = (float)((double)out->y + (double)d->y);
            out->z = (float)((double)out->z + (double)d->z);
            d++;
            rem--;
        } while (rem != 0);
    }
}
