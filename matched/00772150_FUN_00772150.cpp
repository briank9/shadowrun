// STATUS: MATCH
// DOES: [Core] Returns three floats through the first argument: from the object behind the pointer at offset 4, or from offset 8 on without one.
struct Vec3_72 {
    float x, y, z;
    Vec3_72() {}
    Vec3_72(const Vec3_72& o) { x = o.x; y = o.y; z = o.z; }
    Vec3_72& operator=(const Vec3_72& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Holder72 { int pad_0; Vec3_72* p; Vec3_72 v; Vec3_72 Get() const; };

// FUNCTION: 00772150
Vec3_72 Holder72::Get() const
{
    const Vec3_72* s = p ? p : &v;
    return *s;
}
