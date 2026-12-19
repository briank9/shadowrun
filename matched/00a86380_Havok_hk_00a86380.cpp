// STATUS: 17.9% 113/117B eax/ecx base-offset swap
// FLAGS: /O2 /Gy /EHsc
struct hkStructCopy {
    float f[8];     // 0x00..0x1f
    int a[2];       // 0x20..0x27
    int pad[2];     // 0x28..0x2f
    int b[8];       // 0x30..0x4f
    hkStructCopy& copy(const hkStructCopy* src);
};

// FUNCTION: 00a86380
hkStructCopy& hkStructCopy::copy(const hkStructCopy* src) {
    f[0] = src->f[0];
    f[1] = src->f[1];
    f[2] = src->f[2];
    f[3] = src->f[3];
    f[4] = src->f[4];
    f[5] = src->f[5];
    f[6] = src->f[6];
    f[7] = src->f[7];
    a[0] = src->a[0];
    a[1] = src->a[1];
    b[0] = src->b[0];
    b[1] = src->b[1];
    b[2] = src->b[2];
    b[3] = src->b[3];
    b[4] = src->b[4];
    b[5] = src->b[5];
    b[6] = src->b[6];
    b[7] = src->b[7];
    return *this;
}
