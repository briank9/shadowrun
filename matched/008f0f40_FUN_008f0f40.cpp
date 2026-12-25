// STATUS: MATCH (gen_clusters: F16)
// DOES: [Core] Copies 12 bytes from the given record to the object (offset 0x18).
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V3 { float x, y, z; };
struct X { char pad_0[0x18]; float f_18; float f_1c; float f_20; void Set(const V3& p0); };

// FUNCTION: 008f0f40
void X::Set(const V3& p0) { f_18 = p0.x; f_1c = p0.y; f_20 = p0.z; }
