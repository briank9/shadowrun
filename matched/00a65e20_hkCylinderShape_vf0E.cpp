// FUNCTION: 0x00a65e20
// STATUS: PARTIAL (89.7%)
// FLAGS: /O2 /Gy /EHsc
struct hkCylinderShape {
    char pad[0x20];
    float a[4];
    float b[4];
    void vf0E(float* out);
};
void hkCylinderShape::vf0E(float* out) {
    out[0] = a[0] + b[0];
    out[1] = a[1] + b[1];
    out[2] = a[2] + b[2];
    out[3] = a[3] + b[3];
    out[0] = out[0] * 0.5;
    out[1] = out[1] * 0.5;
    out[2] = out[2] * 0.5;
    out[3] = out[3] * 0.5;
}
