// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Sets a transform to no turning and no movement.
// NAME: hkTransform_setIdentity_00b646c0
struct Vec2 {
    float x, y;
    __forceinline Vec2() { x = 0.0f; y = 0.0f; }
};

struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4() { w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f; }
};

struct Mat34 {
    float m[3][4];
    __forceinline Mat34()
    {
        m[0][0] = 0.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 0.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 0.0f; m[2][3] = 0.0f;
    }
};

struct Mat4 {
    Vec2 a;
    float pad_8[2];
    Vec4 b;
    Mat34 c;
    Mat34 d;
    float e[4];
    Mat4();
};

// FUNCTION: 00b646c0
Mat4::Mat4()
{
    d.m[0][0] = 1.0f;
    d.m[1][1] = 1.0f;
    d.m[2][2] = 1.0f;
    e[3] = 0.0f;
    e[2] = 0.0f;
    e[1] = 0.0f;
    e[0] = 0.0f;
}
