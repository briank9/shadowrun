// STATUS: MATCH
// DOES: [Math] Works out the direction from a viewer to a point.
// NAME: gaia::ViewDirection::Set_005f9820
struct Vec3 { float x, y, z; };
struct Mat3x4 { float m[12]; void CopyFromBlock(const Mat3x4&); };
struct Obj {
    char pad_0[0x1c];
    bool f1c, f1d, f1e, f1f, f20, f21;
    char pad_22[0x30 - 0x22];
    Mat3x4 matrix;
    Vec3 point;
    char pad_6c[0x84 - 0x6c];
    bool f84;
    void BuildBasisFromPoints();
    void InitFromVector3(const Mat3x4&, const Vec3&);
};

// FUNCTION: 005f9820
void Obj::InitFromVector3(const Mat3x4& block, const Vec3& p)
{
    matrix.CopyFromBlock(block);
    point.x = p.x;
    point.y = p.y;
    point.z = p.z;
    f1e = false;
    f1d = false;
    f1c = false;
    f20 = false;
    f21 = false;
    f84 = false;
    BuildBasisFromPoints();
}
