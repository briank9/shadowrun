// STATUS: MATCH
// DOES: [Physics] Velocity of a body at a world point: linear velocity plus angular velocity crossed with the offset from the centre of mass (twin of 008c9480 with other offsets).
struct Vec4 {
    float x, y, z, w;
    void Add(const Vec4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    void SetCross(const Vec4& a, const Vec4& b)
    {
        float nx = a.y * b.z - a.z * b.y;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * b.y - a.y * b.x;
        x = nx;
        y = ny;
        z = nz;
        w = 0.0f;
    }
};

struct Body {
    char pad_0[0x100];
    Vec4 center;            // 0x100
    char pad_110[0x180 - 0x110];
    Vec4 lin;               // 0x180
    Vec4 ang;               // 0x190
    void PointVelocity(const Vec4& p, Vec4& out);
};

// FUNCTION: 008c95e0
void Body::PointVelocity(const Vec4& p, Vec4& out)
{
    __declspec(align(16)) Vec4 d;
    d.x = p.x - center.x;
    d.y = p.y - center.y;
    d.z = p.z - center.z;
    out.SetCross(ang, d);
    out.Add(lin);
}
