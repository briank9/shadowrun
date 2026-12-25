// STATUS: MATCH (gen_clusters: F16)
// DOES: [AI] Copies 12 bytes from the given record to the object (offset 0x54).
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V3 { float x, y, z; };
struct X { char pad_0[0x54]; float f_54; float f_58; float f_5c; void Set(const V3& p0); };

// FUNCTION: 00770be0
void X::Set(const V3& p0) { f_54 = p0.x; f_58 = p0.y; f_5c = p0.z; }
