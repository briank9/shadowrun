// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Takes three values of a vector away from another.
// NAME: hkVector4_sub3_00b0b4b0
struct V3 { float x, y, z; void Sub(const V3* o); };
// FUNCTION: 00b0b4b0
void V3::Sub(const V3* o) { x = x - o->x; y = y - o->y; z = z - o->z; }
