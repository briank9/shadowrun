// STATUS: MATCH
// DOES: [Rendering] Calculates the color of an object: its own color multiplied by the color of the object above it, if there is one.
struct Vec4 {
    float x, y, z, w;
    void Mul(const Vec4& a, const Vec4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    void Set(const Vec4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};

struct Obj {
    char pad_0[0x170];
    Vec4 base;
    Vec4 cur;
    void MulComponents(Obj* o);
};

// FUNCTION: 00548330
void Obj::MulComponents(Obj* o)
{
    if (o) {
        cur.Mul(base, o->cur);
    } else {
        cur.Set(base);
    }
}
