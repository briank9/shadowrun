// STATUS: MATCH (automatch: twin of 00b7f793)
// FLAGS: /O1 /Gy
// DOES: [UI] Copies 12 bytes from the argument to +0x00 and returns the object.
// NAME: Xui_Obj_Init_00b82749
// FUN_00b82749: copy constructor of a 12-byte POD wrapper.
struct D { int v[3]; };
struct V {
  D d;
  V(const V& o);
};

// FUNCTION: 00b82749
V::V(const V& o) : d(o.d) {}
