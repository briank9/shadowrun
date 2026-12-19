// FUNCTION: 004026b0
// NAME: FUN_004026b0
// SIZE: 98
// COMPILER: RTM
// FLAGS: /O2 /Gy /arch:SSE2

struct Mat4_004026b0 {
    float m[4][4];
    Mat4_004026b0& SetIdentity();
};

Mat4_004026b0& Mat4_004026b0::SetIdentity() {
    m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
    m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
    m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
    m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    return *this;
}
