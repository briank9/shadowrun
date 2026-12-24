// STATUS: MATCH
// DOES: [Math] Sets a 4x4 matrix to "no change" (identity).
// NAME: Matrix4_SetIdentity_00402730
extern float g_mat4_zero;

struct Mat4I {
    float m[16];
    Mat4I* Ident(int unused);
};

// FUNCTION: 00402730
Mat4I* Mat4I::Ident(int unused) {
    float z = g_mat4_zero;
    float o = 1.0f;
    m[0] = o;
    m[4] = z;
    m[8] = z;
    m[12] = z;
    m[1] = z;
    m[5] = o;
    m[9] = z;
    m[13] = z;
    m[2] = z;
    m[6] = z;
    m[10] = o;
    m[14] = z;
    m[3] = z;
    m[7] = z;
    m[11] = z;
    m[15] = o;
    return this;
}
