// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00ab8ce0
// STATUS: MATCH (from twin 00ab8ce0)
// DOES: [Math] Clears three vectors of four floats at the place given by the argument (all 48 bytes); virtual function 05 of hkKeyframedRigidMotion and 2 more classes.
// NAME: Matrix_SetZero_00ab8ce0
struct __declspec(align(16)) Mat {
    float m[12];
};
struct hkKeyframedRigidMotion {
    void vf05(Mat& out);
};
void hkKeyframedRigidMotion::vf05(Mat& out) {
    __declspec(align(16)) float zero = 0.0f;
    volatile float* p = &zero;
    out.m[0] = 0.0f; out.m[1] = 0.0f; out.m[2] = 0.0f; out.m[3] = 0.0f;
    out.m[4] = 0.0f; out.m[5] = 0.0f; out.m[6] = 0.0f; out.m[7] = 0.0f;
    out.m[8] = 0.0f; out.m[9] = 0.0f; out.m[10] = 0.0f; out.m[11] = 0.0f;
}
