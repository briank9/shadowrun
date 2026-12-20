// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00a51d50
// STATUS: 19.0% (from twin 00a51d50)
struct __declspec(align(16)) Mat {
    float m[12];
};
struct hkKeyframedRigidMotion {
    void vf08(Mat& out);
};
void hkKeyframedRigidMotion::vf08(Mat& out) {
    __declspec(align(16)) float zero = 0.0f;
    volatile float* p = &zero;
    out.m[0] = 0.0f; out.m[1] = 0.0f; out.m[2] = 0.0f; out.m[3] = 0.0f;
    out.m[1] = 0.0f; out.m[1] = 0.0f; out.m[6] = 0.0f; out.m[6] = 0.0f;
    out.m[6] = 0.0f; out.m[9] = 0.0f; out.m[10] = 0.0f; out.m[11] = 0.0f;
}
