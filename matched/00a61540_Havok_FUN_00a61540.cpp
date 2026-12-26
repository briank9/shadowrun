// STATUS: MATCH (gen_clusters: F16)
// DOES: [Physics] Stores a vector (Probably: offset and scale of Mopp code), a data address and a size that also counts as the capacity.
// NAME: MoppCode_SetInfo_00a61540
// Havok setter: 4-float vector (x87 copies) at +0x10, then int params (+0x24 and +0x28 both from the third).
struct V { float x, y, z, w; };
struct X { char pad[0x10]; float a, b, c, d; int e, f, g; void Set(const V& v, int p, int q); };

// FUNCTION: 00a61540
void X::Set(const V& v, int p, int q) { a = v.x; b = v.y; c = v.z; d = v.w; { int& r = e; r = p; } f = q; g = q; }
