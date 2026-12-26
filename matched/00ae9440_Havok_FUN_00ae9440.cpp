// STATUS: MATCH (gen_clusters: E12)
// DOES: [Physics] Copies 12 bytes from the argument to +0x00 of the object.
// NAME: Havok_Obj_Copy_00ae9440
// float vector set from another (3 copied component(s)): plain float copies go through x87.
struct Src { float f[3]; };
struct V { float f[3]; void Set(const Src& o); };

// FUNCTION: 00ae9440
void V::Set(const Src& o) { f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; }
