// STATUS: MATCH
// DOES: [Rendering] Multiplies the matrix of a drawing pool by the chosen transform and adds the result to the drawing list; returns false when there is no entry for it, and does nothing for transform 0; used to draw particle layers and tracers.
// FILLER: __declspec(noalias) on append keeps the frame and the order of the product (9.4% without it, also with the real body of append in this file)
// The matrix product is a member of the 4x3 matrix, all 16 elements written the same way: m[r][k] * b(k, c). As a member the
// left matrix keeps its low symbol number although the right one is computed first, which decides the xmm registers.
struct __declspec(align(16)) Mat44 {
    float m[4][4];
    const float& operator()(int row, int col) const { return m[row][col]; }
};
struct Mat43 {
    float m[4][3];
    void MultiplyTo(Mat44& r, const Mat44& b) const;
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
    __declspec(noalias) Entry* append(Pool*, unsigned short, const Mat44&);     // 0x5524f0  FILLER: noalias, for the frame and the order of the product
    bool Mat4_TransformAndClip(Pool*, int);
};

// This matrix has an implicit fourth column (0, 0, 0, 1).
__forceinline void Mat43::MultiplyTo(Mat44& r, const Mat44& b) const
{
    r.m[0][0] = (float)(m[0][0] * b(0, 0) + m[0][1] * b(1, 0) + m[0][2] * b(2, 0));
    r.m[1][0] = (float)(m[1][0] * b(0, 0) + m[1][1] * b(1, 0) + m[1][2] * b(2, 0));
    r.m[2][0] = (float)(m[2][0] * b(0, 0) + m[2][1] * b(1, 0) + m[2][2] * b(2, 0));
    r.m[3][0] = (float)(m[3][0] * b(0, 0) + m[3][1] * b(1, 0) + m[3][2] * b(2, 0) + b(3, 0));
    r.m[0][1] = (float)(m[0][0] * b(0, 1) + m[0][1] * b(1, 1) + m[0][2] * b(2, 1));
    r.m[1][1] = (float)(m[1][0] * b(0, 1) + m[1][1] * b(1, 1) + m[1][2] * b(2, 1));
    r.m[2][1] = (float)(m[2][0] * b(0, 1) + m[2][1] * b(1, 1) + m[2][2] * b(2, 1));
    r.m[3][1] = (float)(m[3][0] * b(0, 1) + m[3][1] * b(1, 1) + m[3][2] * b(2, 1) + b(3, 1));
    r.m[0][2] = (float)(m[0][0] * b(0, 2) + m[0][1] * b(1, 2) + m[0][2] * b(2, 2));
    r.m[1][2] = (float)(m[1][0] * b(0, 2) + m[1][1] * b(1, 2) + m[1][2] * b(2, 2));
    r.m[2][2] = (float)(m[2][0] * b(0, 2) + m[2][1] * b(1, 2) + m[2][2] * b(2, 2));
    r.m[3][2] = (float)(m[3][0] * b(0, 2) + m[3][1] * b(1, 2) + m[3][2] * b(2, 2) + b(3, 2));
    r.m[0][3] = (float)(m[0][0] * b(0, 3) + m[0][1] * b(1, 3) + m[0][2] * b(2, 3));
    r.m[1][3] = (float)(m[1][0] * b(0, 3) + m[1][1] * b(1, 3) + m[1][2] * b(2, 3));
    r.m[2][3] = (float)(m[2][0] * b(0, 3) + m[2][1] * b(1, 3) + m[2][2] * b(2, 3));
    r.m[3][3] = (float)(m[3][0] * b(0, 3) + m[3][1] * b(1, 3) + m[3][2] * b(2, 3) + b(3, 3));
}

// FUNCTION: 005535c0
bool Group::Mat4_TransformAndClip(Pool* pool, int index)
{
    if (index) {
        Mat44 r;
        pool->local.MultiplyTo(r, pool->transforms[index].matrix);
        entry = append(pool, 3, r);
        if (!entry) return false;
    }
    return true;
}
