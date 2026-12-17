// STATUS: MATCH
// FLAGS: /O2 /Gy
struct V3 { float x, y, z; void Sub(const V3* o); };
// FUNCTION: 00b0b4b0
void V3::Sub(const V3* o) { x = x - o->x; y = y - o->y; z = z - o->z; }
