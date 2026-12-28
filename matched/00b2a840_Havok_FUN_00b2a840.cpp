// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Order for sorting points: by x, then y, then z.
// NAME: hkGeomHull_LessXYZ
struct V { float x, y, z; };
// FUNCTION: 00b2a840
struct B { bool b; B(bool x) : b(x) {} }; B __cdecl Lt(const V& a, const V& b) { if (a.x < b.x) return true; if (a.x == b.x && a.y < b.y) return true; if (a.x == b.x && a.y == b.y && a.z < b.z) return true; return false; }
