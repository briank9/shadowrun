// STATUS: MATCH
// DOES: [Physics] Returns the speed of a point on a moving and turning body.
// NAME: Body_GetPointVelocity
struct Vec4 {
    float x, y, z, w;
};

struct Body {
    char pad_0[0x60];
    Vec4 center;            // 0x60
    char pad_70[0xe0 - 0x70];
    Vec4 lin;               // 0xe0
    Vec4 ang;               // 0xf0
    void PointVelocity(const Vec4& p, Vec4& out);
};

// FUNCTION: 008c9480
void Body::PointVelocity(const Vec4& p, Vec4& out)
{
    __declspec(align(16)) Vec4 d;
    d.x = p.x - center.x;
    d.y = p.y - center.y;
    d.z = p.z - center.z;
    float nx = ang.y * d.z - ang.z * d.y;
    float ny = ang.z * d.x - ang.x * d.z;
    float nz = ang.x * d.y - ang.y * d.x;
    out.x = nx;
    out.y = ny;
    out.z = nz;
    out.w = 0.0f;
    out.x = lin.x + out.x;
    out.y = lin.y + out.y;
    out.z = lin.z + out.z;
    out.w = lin.w + out.w;
}
