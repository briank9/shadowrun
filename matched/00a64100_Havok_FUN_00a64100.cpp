// STATUS: MATCH (gen_clusters: F16)
// DOES: [Physics] Copies 16 bytes from the argument to +0x20 of the object.
// NAME: Havok_Obj_Copy_00a64100
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V4 { float x, y, z, w; };
struct X { char pad_0[0x20]; float f_20; float f_24; float f_28; float f_2c; void Set(const V4& p0); };

// FUNCTION: 00a64100
void X::Set(const V4& p0) { f_20 = p0.x; f_24 = p0.y; f_28 = p0.z; f_2c = p0.w; }
