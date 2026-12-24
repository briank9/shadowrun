// STATUS: MATCH
// DOES: [Math] Multiplies a 4x3 matrix with a 4x4 matrix.
// NAME: Matrix4x3_MultiplyBy4x4
struct Mat43 { float m[4][3]; };
struct Mat44 {
    float m[4][4];
    Mat44() {}
    Mat44(const float* p);
};
struct __declspec(align(16)) M16 { float m[4][4]; };

// FUNCTION: 00551f10
Mat44 Mat44_Multiply(const Mat43& a, const Mat44& b)
{
    M16 r;
    r.m[0][0] = (float)((double)b.m[0][0] * (double)a.m[0][0] + (double)b.m[1][0] * (double)a.m[0][1] + (double)a.m[0][2] * (double)b.m[2][0]);
    r.m[1][0] = (float)((double)a.m[1][0] * (double)b.m[0][0] + (double)a.m[1][1] * (double)b.m[1][0] + (double)a.m[1][2] * (double)b.m[2][0]);
    r.m[2][0] = (float)((double)a.m[2][0] * (double)b.m[0][0] + (double)a.m[2][1] * (double)b.m[1][0] + (double)a.m[2][2] * (double)b.m[2][0]);
    r.m[3][0] = (float)((double)a.m[3][0] * (double)b.m[0][0] + (double)a.m[3][1] * (double)b.m[1][0] + (double)a.m[3][2] * (double)b.m[2][0] + (double)b.m[3][0]);
    r.m[0][1] = (float)((double)b.m[0][1] * (double)a.m[0][0] + (double)b.m[1][1] * (double)a.m[0][1] + (double)b.m[2][1] * (double)a.m[0][2]);
    r.m[1][1] = (float)((double)b.m[0][1] * (double)a.m[1][0] + (double)b.m[1][1] * (double)a.m[1][1] + (double)b.m[2][1] * (double)a.m[1][2]);
    r.m[2][1] = (float)((double)b.m[0][1] * (double)a.m[2][0] + (double)b.m[1][1] * (double)a.m[2][1] + (double)b.m[2][1] * (double)a.m[2][2]);
    r.m[3][1] = (float)((double)b.m[0][1] * (double)a.m[3][0] + (double)b.m[1][1] * (double)a.m[3][1] + (double)b.m[2][1] * (double)a.m[3][2] + (double)b.m[3][1]);
    r.m[0][2] = (float)((double)b.m[0][2] * (double)a.m[0][0] + (double)b.m[1][2] * (double)a.m[0][1] + (double)b.m[2][2] * (double)a.m[0][2]);
    r.m[1][2] = (float)((double)b.m[0][2] * (double)a.m[1][0] + (double)b.m[1][2] * (double)a.m[1][1] + (double)b.m[2][2] * (double)a.m[1][2]);
    r.m[2][2] = (float)((double)b.m[0][2] * (double)a.m[2][0] + (double)b.m[1][2] * (double)a.m[2][1] + (double)b.m[2][2] * (double)a.m[2][2]);
    r.m[3][2] = (float)((double)b.m[0][2] * (double)a.m[3][0] + (double)b.m[1][2] * (double)a.m[3][1] + (double)b.m[2][2] * (double)a.m[3][2] + (double)b.m[3][2]);
    r.m[0][3] = (float)((double)b.m[0][3] * (double)a.m[0][0] + (double)b.m[1][3] * (double)a.m[0][1] + (double)b.m[2][3] * (double)a.m[0][2]);
    r.m[1][3] = (float)((double)b.m[0][3] * (double)a.m[1][0] + (double)b.m[1][3] * (double)a.m[1][1] + (double)b.m[2][3] * (double)a.m[1][2]);
    r.m[2][3] = (float)((double)b.m[0][3] * (double)a.m[2][0] + (double)b.m[1][3] * (double)a.m[2][1] + (double)b.m[2][3] * (double)a.m[2][2]);
    r.m[3][3] = (float)((double)b.m[0][3] * (double)a.m[3][0] + (double)b.m[1][3] * (double)a.m[3][1] + (double)b.m[2][3] * (double)a.m[3][2] + (double)b.m[3][3]);
    return Mat44(&r.m[0][0]);
}
