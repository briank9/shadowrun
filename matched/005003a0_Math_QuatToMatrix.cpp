// FUNCTION: 005003a0 ?QuatToMatrix@Matrix3x4@@QAEXPBM@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

struct Matrix3x4 {
    float m[12];
    void QuatToMatrix(const float* q);
};

void Matrix3x4::QuatToMatrix(const float* q) {
    float qy = q[1];
    float qx = q[0];
    float xy = (float)((double)qx * (double)qy);
    float qz = q[2];
    float yz = (float)((double)qz * (double)qy);
    float xz = (float)((double)qz * (double)qx);
    float qw = q[3];
    float wx = (float)((double)qw * (double)qx);
    float wy = (float)((double)qw * (double)qy);
    float wz = (float)((double)qw * (double)qz);
    float ww = (float)((double)qw * (double)qw);
    float xx = (float)((double)qx * (double)qx);
    float yy = (float)((double)qy * (double)qy);
    float zz = (float)((double)qz * (double)qz);

    m[0] = (float)((double)xx + (double)ww - (double)yy - (double)zz);
    m[3] = (float)(((double)xy - (double)wz) * 2.0);
    m[6] = (float)(((double)wy + (double)xz) * 2.0);
    m[1] = (float)(((double)wz + (double)xy) * 2.0);
    float w2_x2 = (float)((double)ww - (double)xx);
    m[4] = (float)((double)yy + (double)w2_x2 - (double)zz);
    m[7] = (float)(((double)yz - (double)wx) * 2.0);
    m[2] = (float)(((double)xz - (double)wy) * 2.0);
    m[5] = (float)(((double)wx + (double)yz) * 2.0);
    m[8] = (float)(((double)w2_x2 - (double)yy) + (double)zz);
    m[9] = 0.0f;
    m[10] = 0.0f;
    m[11] = 0.0f;
}
