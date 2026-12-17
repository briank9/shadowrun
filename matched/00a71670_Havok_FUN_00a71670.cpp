// STATUS: MATCH (gen_clusters: J32)
// FLAGS: /O2 /Gy /EHsc
// hkVector4-style set from a 3-float source, w = 0 (plain float copies are x87 fld/fstp; fldz for the zero).
struct Src { float f[3]; };
struct V { float f[4]; void Set(const Src& o); };

// FUNCTION: 00a71670
void V::Set(const Src& o) { f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = 0.0f; }
