// STATUS: MATCH (gen_clusters: F16)
// DOES: [AI] Copies 12 bytes from the given record to the object (offset 0x454).
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V3 { float x, y, z; };
struct X { char pad_0[0x454]; float f_454; float f_458; float f_45c; void Set(const V3& p0); };

// FUNCTION: 00770b80
void X::Set(const V3& p0) { f_454 = p0.x; f_458 = p0.y; f_45c = p0.z; }
