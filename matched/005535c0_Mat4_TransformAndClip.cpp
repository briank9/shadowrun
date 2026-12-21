// STATUS: 52.4% Same column-wise double-precision product; SSE2 scheduling/operand roles differ from r10 on (a11 product first, col1+ a vs b mulsd dest).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Mat43 { float m[4][3]; __forceinline float operator()(int i, int j) const { return m[i][j]; } __forceinline const float* operator[](int i) const { return m[i]; } };
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
    __forceinline const float* operator[](int i) const { return m[i]; }
};
struct Transform {
    Mat44 matrix;
    char pad_40[0x20];
};
struct Pool {
    char pad_0[0x60];
    Mat43 local;
    char pad_90[0x220 - 0x90];
    Transform* transforms;
};
struct Entry;
struct Group {
    char pad_0[0x18];
    Entry* entry;
    Entry* append(Pool*, unsigned short, const Mat44&);     // 0x5524f0
    bool Mat4_TransformAndClip(Pool*, int);
};

// The left matrix has an implicit fourth column (0, 0, 0, 1).
__forceinline void Multiply(Mat44& r, const Mat43& a, const Mat44& b)
{
    const float b10 = b(1,0);
    const float a01 = a.m[0][1];
    const float b00 = b(0,0);
    const float a00 = J_(a.m[0][0]);
    const float b20 = b(2,0);
    r.m[0][0] = a00 * b00 + a01 * b10 + a.m[0][2] * b20;
    r.m[1][0] = a.m[1][0] * b00 + a.m[1][1] * b10 + a.m[1][2] * b20;
    r.m[2][0] = a.m[2][0] * b00 + a.m[2][1] * b10 + a.m[2][2] * b20;
    { float& q = r.m[3][0]; q = (double)(a.m[3][0] * b00) + a.m[3][1] * b10 + a.m[3][2] * b20 + b[3][0]; }

    const float b01 = b(0,1);
    const float b11 = b(1,1);
    r.m[0][1] = b01 * a00 + b11 * a01 + b(2,1) * a.m[0][2];
    r.m[1][1] = (double)(b01 * a.m[1][0]) + b11 * a.m[1][1] + (double)(b(2,1) * a.m[1][2]);
    r.m[2][1] = b(0,1) * a.m[2][0] + b(1,1) * a.m[2][1] + b(2,1) * a.m[2][2];
    r.m[3][1] = b(0,1) * a.m[3][0] + b(1,1) * a.m[3][1] + b(2,1) * a.m[3][2] + b(3,1);

    r.m[0][2] = b(0,2) * a00 + b(1,2) * a01 + b(2,2) * a.m[0][2];
    r.m[1][2] = b(0,2) * a.m[1][0] + b(1,2) * a.m[1][1] + b(2,2) * a.m[1][2];
    r.m[2][2] = b(0,2) * a.m[2][0] + b(1,2) * a.m[2][1] + b(2,2) * a.m[2][2];
    r.m[3][2] = b(0,2) * a.m[3][0] + b(1,2) * a.m[3][1] + b(2,2) * a.m[3][2] + b(3,2);

    const float b03 = b(0,3);
    const float b13 = b(1,3);
    const float b23 = b(2,3);
    r.m[0][3] = b03 * a00 + b13 * a01 + b23 * a.m[0][2];
    r.m[1][3] = b03 * a.m[1][0] + b13 * a.m[1][1] + b23 * a.m[1][2];
    r.m[2][3] = b03 * a.m[2][0] + b13 * a.m[2][1] + b23 * a.m[2][2];
    r.m[3][3] = b03 * a.m[3][0] + b13 * a.m[3][1] + b23 * a.m[3][2] + b(3,3);
}

// FUNCTION: 005535c0
bool Group::Mat4_TransformAndClip(Pool* pool, int index)
{
    if (index) {
        Mat44 r;
        Multiply(r, pool->local, pool->transforms[index].matrix);
        entry = append(pool, 3, r);
        if (!entry) return false;
    }
    return true;
}
