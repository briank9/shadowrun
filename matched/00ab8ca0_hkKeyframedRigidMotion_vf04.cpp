// STATUS: 0.0% initial candidate
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkMat3 {
    float m[12];
};
struct hkKeyframedRigidMotion {
    void vf04(hkMat3* out);
};
// FUNCTION: 00ab8ca0
void hkKeyframedRigidMotion::vf04(hkMat3* out) {
    hkMat3 z;
    (void)z;
    for (int i = 0; i < 12; ++i) {
        out->m[i] = 0.0f;
    }
}
