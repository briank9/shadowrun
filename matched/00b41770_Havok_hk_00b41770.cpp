// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Builds the matrix that stands for the cross product with a vector.
// NAME: hkMatrix3_setCrossSkewSymmetric

struct hkMat3 {
    float m[3][4];
    void setCross(const float* v);
};

// FUNCTION: 00b41770
void hkMat3::setCross(const float* v) {
    float vz = v[2];
    float nvy = -v[1];
    m[0][0] = 0.0f;
    m[0][1] = vz;
    m[0][2] = nvy;
    m[0][3] = 0.0f;

    float vx = v[0];
    m[1][0] = -v[2];
    m[1][1] = 0.0f;
    m[1][2] = vx;
    m[1][3] = 0.0f;

    float nvx = -v[0];
    m[2][0] = v[1];
    m[2][1] = nvx;
    m[2][2] = 0.0f;
    m[2][3] = 0.0f;
}
