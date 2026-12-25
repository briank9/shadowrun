// STATUS: MATCH (gen_clusters: F16)
// DOES: [Core] Copies 16 bytes from the given record to the object (offset 0x70).
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V4 { float x, y, z, w; };
struct X { char pad_0[0x70]; float f_70; float f_74; float f_78; float f_7c; void Set(const V4& p0); };

// FUNCTION: 00826cd0
void X::Set(const V4& p0) { f_70 = p0.x; f_74 = p0.y; f_78 = p0.z; f_7c = p0.w; }
