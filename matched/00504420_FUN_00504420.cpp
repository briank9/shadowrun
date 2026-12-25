// STATUS: MATCH (gen_clusters: F11)
// DOES: [Core] Copies 16 bytes from the given record to the object, copies 16 bytes from the second argument to the object (offset 0x10) and returns the object.
// Set(p, q) of two 4-float vectors, memberwise x87 copies, returns *this.
struct V { float x, y, z, w; };
struct S { V a, b; S& Set(const V& p, const V& q); };

// FUNCTION: 00504420
S& S::Set(const V& p, const V& q)
{
    a.x = p.x; a.y = p.y; a.z = p.z; a.w = p.w;
    b.x = q.x; b.y = q.y; b.z = q.z; b.w = q.w;
    return *this;
}
