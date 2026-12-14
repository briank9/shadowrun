// STATUS: 21.1% structure/ops right; xmm scheduling of the 4 adds (w,z,x,y vs x,y,z,w) and q/d reload choices in cross differ
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    __forceinline void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void Add4(float s) { x += s; y += s; z += s; w += s; }
    __forceinline void Mul4(const Vec4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
    __forceinline void AddMul4(float r, const Vec4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline float Dot3(const Vec4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline void SetCross(const Vec4& v1, const Vec4& v2) {
        const float nx = v1.y * v2.z - v1.z * v2.y;
        const float ny = v1.z * v2.x - v1.x * v2.z;
        const float nz = v1.x * v2.y - v1.y * v2.x;
        Set(nx, ny, nz, 0.0f);
    }
    __forceinline void SetAdd4(const Vec4& a, const Vec4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    void SetRotatedDir(const Vec4& q, const Vec4& d);
};
extern const Vec4 g_minusHalf;      // 0x00feafd0

// FUNCTION: 0061d180
void Vec4::SetRotatedDir(const Vec4& q, const Vec4& d)
{
    float qreal = q.w;
    Vec4 ret = g_minusHalf;
    ret.x = ret.x + qreal * qreal;
    ret.y = ret.y + qreal * qreal;
    ret.z = ret.z + qreal * qreal;
    ret.w = ret.w + qreal * qreal;
    ret.Mul4(d);
    float imagDotDir = q.Dot3(d);
    ret.AddMul4(imagDotDir, q);
    Vec4 imagCrossDir;
    imagCrossDir.SetCross(q, d);
    ret.AddMul4(qreal, imagCrossDir);
    SetAdd4(ret, ret);
}
