// STATUS: MATCH
// FLAGS: /O1 /Gy
// Copy_Vec3Dwords: copy constructor of a 12-byte POD wrapper.
struct D { int v[3]; };
struct V {
  D d;
  V(const V& o);
};

// FUNCTION: 00b7f793
V::V(const V& o) : d(o.d) {}
