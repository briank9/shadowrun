// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Starts the simplex with its second corner: of the corners in both directions the one further away.
// NAME: hkPenetration_AddSecondVertex_00b37f80
// Quat_PickCloser: support vertices along +dir and -dir (dir = *m68), keeps the one whose position is
// closer / farther from the dir point (squared length compare), via Select.
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
    __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
};
struct __declspec(align(16)) Vertex {
    hkVector4 pos;
    hkVector4 a;
    hkVector4 b;
    unsigned id;
};
struct Shape {
    char pad[0x68];
    hkVector4* dir;
    void getSupport(const hkVector4& dir, Vertex& out);
    void select(const Vertex& v);
    void pickCloser();
};

// FUNCTION: 00b37f80
void Shape::pickCloser()
{
    const hkVector4& d = *dir;
    Vertex a;
    getSupport(d, a);
    hkVector4 d1; d1.setSub3(a.pos, *dir);
    hkVector4 neg; neg.setNeg4(d);
    Vertex b;
    getSupport(neg, b);
    hkVector4 d2; d2.setSub3(b.pos, *dir);
    float l1 = (d1.x * d1.x + d1.y * d1.y) + d1.z * d1.z;
    float l2 = d2.dot3(d2);
    if (l1 >= l2)
        select(a);
    else
        select(b);
}
