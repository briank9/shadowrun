// FUNCTION: 0x00abfa10
// STATUS: PARTIAL (10.8%)
// FLAGS: /O2 /Gy /EHsc
struct hkThinBoxMotion {
    char pad[0xd0];
    float inv[4];
    void vf06(const float* m);
};
void hkThinBoxMotion::vf06(const float* m) {
    float a = 1.0f / m[0];
    float b = 1.0f / m[5];
    float c = 1.0f / m[10];
    float d = inv[3];
    inv[0] = a;
    inv[1] = b;
    inv[2] = c;
    inv[3] = d;
}
