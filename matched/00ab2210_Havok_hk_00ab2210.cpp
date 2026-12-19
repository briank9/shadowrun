// FUNCTION: 0x00ab2210
// FLAGS: /O2 /Gy /EHsc
float hk_00ab2210(const float* a, const float* b) {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    float dw = a[3] - b[3];
    return dw * dw + dz * dz + dy * dy + dx * dx;
}
