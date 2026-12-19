// STATUS: 42%
// FUNCTION: 0x00beaf90
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy

struct Mat3_00beaf90 {
    float c[3][4];
    __forceinline void setIdentity() {
        c[0][0] = 0.0f; c[0][1] = 0.0f; c[0][2] = 0.0f; c[0][3] = 0.0f;
        c[1][0] = 0.0f; c[1][1] = 0.0f; c[1][2] = 0.0f; c[1][3] = 0.0f;
        c[2][0] = 0.0f; c[2][1] = 0.0f; c[2][2] = 0.0f; c[2][3] = 0.0f;
        c[0][0] = 1.0f; c[1][1] = 1.0f; c[2][2] = 1.0f;
    }
};

struct Obj_00beaf90 {
    Mat3_00beaf90 m0;
    float v[24];
    Mat3_00beaf90 m90;
    void SetIdentity();
};

void Obj_00beaf90::SetIdentity() {
    m0.setIdentity();
    for (int i = 0; i < 24; ++i) v[i] = 0.0f;
    m90.setIdentity();
}
