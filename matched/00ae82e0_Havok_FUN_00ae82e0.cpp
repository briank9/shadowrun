// STATUS: MATCH (gen_clusters: F11)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Copies 16 bytes from the first argument to +0x00 of the object, stores the second argument at +0x0c and returns the object.
// NAME: Havok_Obj_Init_00ae82e0
// Havok Set(v, w): copy a 4-float vector, then overwrite w (x87, no /arch:SSE2); returns *this. The first w store
// is dead - the original keeps it, which plain cl only does with a _ReadWriteBarrier() between the two stores.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct V { float x, y, z, w; };
struct S { V v; S& Set(const V& p, float w); };

// FUNCTION: 00ae82e0
S& S::Set(const V& p, float w) { v.x = p.x; v.y = p.y; v.z = p.z; v.w = p.w; _ReadWriteBarrier(); v.w = w; return *this; }
