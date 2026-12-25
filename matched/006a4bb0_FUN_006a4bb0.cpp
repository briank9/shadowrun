// STATUS: MATCH (gen_clusters: E12)
// DOES: [Core] Copies 28 bytes from the given record to the object.
// float vector set from another (7 copied component(s)): plain float copies go through x87.
struct Src { float f[7]; };
struct V { float f[7]; void Set(const Src& o); };

// FUNCTION: 006a4bb0
void V::Set(const Src& o) { f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3]; f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; }
