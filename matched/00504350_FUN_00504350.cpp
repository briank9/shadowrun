// STATUS: MATCH (gen_clusters: F16)
// DOES: [Core] Copies 16 bytes from the given record to the object (offset 0x30).
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V4 { float x, y, z, w; };
struct X { char pad_0[0x30]; float f_30; float f_34; float f_38; float f_3c; void Set(const V4& p0); };

// FUNCTION: 00504350
void X::Set(const V4& p0) { f_30 = p0.x; f_34 = p0.y; f_38 = p0.z; f_3c = p0.w; }
