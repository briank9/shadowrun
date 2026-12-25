// STATUS: MATCH (gen_clusters: F16)
// DOES: [AI] Copies 12 bytes from the given record to the object (offset 0x40).
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V3 { float x, y, z; };
struct X { char pad_0[0x40]; float f_40; float f_44; float f_48; void Set(const V3& p0); };

// FUNCTION: 00770bc0
void X::Set(const V3& p0) { f_40 = p0.x; f_44 = p0.y; f_48 = p0.z; }
