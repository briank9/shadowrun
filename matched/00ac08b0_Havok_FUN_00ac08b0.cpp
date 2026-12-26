// STATUS: MATCH (gen_clusters: F16)
// DOES: [Physics] Copies 16 bytes from the first argument to +0x20 of the object and copies 16 bytes from the second argument to +0x30.
// NAME: Havok_Obj_Copy_00ac08b0
// setter copying float vector member(s) component by component (plain float copies use x87 fld/fstp).
struct V4 { float x, y, z, w; };
struct X { char pad_0[0x20]; float f_20; float f_24; float f_28; float f_2c; float f_30; float f_34; float f_38; float f_3c; void Set(const V4& p0, const V4& p1); };

// FUNCTION: 00ac08b0
void X::Set(const V4& p0, const V4& p1) { f_20 = p0.x; f_24 = p0.y; f_28 = p0.z; f_2c = p0.w; f_30 = p1.x; f_34 = p1.y; f_38 = p1.z; f_3c = p1.w; }
