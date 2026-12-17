// STATUS: MATCH (gen_clusters: F11)
// Set(v): the same 3-float vector copied into two members (x87 copies), returns *this.
struct V { float x, y, z; };
struct S { V a, b; S& Set(const V& v); };

// FUNCTION: 006fe6f0
S& S::Set(const V& v) { a.x = v.x; a.y = v.y; a.z = v.z; b.x = v.x; b.y = v.y; b.z = v.z; return *this; }
