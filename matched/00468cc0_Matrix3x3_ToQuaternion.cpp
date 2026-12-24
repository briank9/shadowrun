// STATUS: MATCH
// DOES: [Math] Turns a rotation matrix into a quaternion.
#include <math.h>
extern const float g_half, g_zero, g_one;
struct Matrix3 {
    float m[3][3];
};
struct Quaternion {
    float x, y, z, w;
    Quaternion& FromMatrix(const Matrix3& matrix);
};

// FUNCTION: 00468cc0
Quaternion& Quaternion::FromMatrix(const Matrix3& matrix) {
    const float (*m)[3] = matrix.m;
    float trace = m[0][0] + m[1][1] + m[2][2];
    const float one = g_one;
    const float half = g_half;
    if (trace > g_zero) {
        float root = sqrtf(trace + one);
        w = root * half;
        root = half / root;
        x = (m[1][2] - m[2][1]) * root;
        y = (m[2][0] - m[0][2]) * root;
        z = (m[0][1] - m[1][0]) * root;
        return *this;
    }

    static int next[3] = {1,2,0};
    int i = 0;
    if (m[1][1] > m[0][0]) i = 1;
    if (m[2][2] > m[i][i]) i = 2;
    int j = next[i];
    int k = next[j];
    float root = sqrtf(m[i][i] - m[j][j] - m[k][k] + one);
    float* q[3] = {&x,&y,&z};
    *q[i] = root * half;
    root = half / root;
    w = (m[j][k] - m[k][j]) * root;
    *q[j] = (m[i][j] + m[j][i]) * root;
    *q[k] = (m[i][k] + m[k][i]) * root;
    return *this;
}
