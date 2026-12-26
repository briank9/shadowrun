// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Copies 12 bytes from the argument to +0x00 and returns the object.
// Copy_Vec3Dwords: copy constructor of a 12-byte POD wrapper.
struct D { int v[3]; };
struct V {
  D d;
  V(const V& o);
};

// FUNCTION: 00b8377f
V::V(const V& o) : d(o.d) {}
