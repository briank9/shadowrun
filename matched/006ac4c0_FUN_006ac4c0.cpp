// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object, stores the given value at offset 0xc of the object, copies the float at offset 8 of the given record to offset 8 of the object and returns the object.
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; V4* SetFrom(const V3* s, float w0); };
V4* V4::SetFrom(const V3* s, float w0) { x = s->x; y = s->y; z = s->z; w = w0; return this; }
// FUNCTION: 006ac4c0
