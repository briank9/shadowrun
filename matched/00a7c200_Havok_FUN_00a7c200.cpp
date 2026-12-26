// STATUS: MATCH (gen_clusters: F16)
// DOES: [Physics] Copies 12 bytes from the argument to +0x10 of the object.
// NAME: Havok_Obj_Copy_00a7c200
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V3 { float x, y, z; };
struct X { char pad_0[0x10]; float f_10; float f_14; float f_18; void Set(const V3& p0); };

// FUNCTION: 00a7c200
void X::Set(const V3& p0) { f_10 = p0.x; f_14 = p0.y; f_18 = p0.z; }
