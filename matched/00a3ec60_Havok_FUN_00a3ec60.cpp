// STATUS: MATCH (gen_clusters: F16)
// DOES: [Animation] Copies 16 bytes from the argument to +0x10 of the object.
// NAME: Havok_Obj_Copy_00a3ec60
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V4 { float x, y, z, w; };
struct X { char pad_0[0x10]; float f_10; float f_14; float f_18; float f_1c; void Set(const V4& p0); };

// FUNCTION: 00a3ec60
void X::Set(const V4& p0) { f_10 = p0.x; f_14 = p0.y; f_18 = p0.z; f_1c = p0.w; }
