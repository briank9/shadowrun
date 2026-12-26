// STATUS: MATCH
// DOES: [Math] Moves the eight corners of a box by a matrix.
// NAME: Box_TransformCorners
struct Vec3 { float x, y, z; };
struct Mat34 { float m[4][3]; };
struct Box { char pad[0x60]; Vec3 corners[8]; };

static __forceinline void Xform(Vec3& o, const Vec3& p, const Mat34& M)
{
    o.x = p.x * M.m[0][0] + p.y * M.m[1][0] + p.z * M.m[2][0] + M.m[3][0];
    o.y = p.x * M.m[0][1] + p.y * M.m[1][1] + p.z * M.m[2][1] + M.m[3][1];
    o.z = p.x * M.m[0][2] + p.y * M.m[1][2] + p.z * M.m[2][2] + M.m[3][2];
}

// FUNCTION: 00bbd2d0
void Mat4_MultiplyAffine(const Box* b, const Mat34* M, Vec3* out)
{
    for (int i = 0; i < 8; i++)
        Xform(out[i], b->corners[i], *M);
}
