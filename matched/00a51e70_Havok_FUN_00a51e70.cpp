// STATUS: MATCH (gen_clusters: E12)
// DOES: [Physics] Copies 16 bytes from the argument to +0x00 of the object.
// NAME: Havok_Obj_Copy_00a51e70
// float vector set from another (4 copied component(s)): plain float copies go through x87.
struct Src { float f[4]; };
struct V { float f[4]; void Set(const Src& o); };

// FUNCTION: 00a51e70
void V::Set(const Src& o) { f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; }
