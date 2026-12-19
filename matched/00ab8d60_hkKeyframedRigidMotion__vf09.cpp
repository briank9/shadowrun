// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 0x00ab8d60
// STATUS: MATCH (100.0%)
struct __declspec(align(16)) Mat {
    float m[12];
};
struct hkKeyframedRigidMotion {
    void vf09(Mat& out);
};
void hkKeyframedRigidMotion::vf09(Mat& out) {
    __declspec(align(16)) float zero = 0.0f;
    volatile float* p = &zero;
    out.m[0] = 0.0f; out.m[1] = 0.0f; out.m[2] = 0.0f; out.m[3] = 0.0f;
    out.m[4] = 0.0f; out.m[5] = 0.0f; out.m[6] = 0.0f; out.m[7] = 0.0f;
    out.m[8] = 0.0f; out.m[9] = 0.0f; out.m[10] = 0.0f; out.m[11] = 0.0f;
}
