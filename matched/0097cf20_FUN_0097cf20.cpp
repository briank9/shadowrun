// STATUS: MATCH
// DOES: [Network] Stores the given values at offsets 0xc, 8, 4 and 0 of the given record.
// FUNCTION: 0097cf20
struct V4f { float x, y, z, w; };
void Fill4(V4f* v, float s) { v->w = s; v->z = s; v->y = s; v->x = s; }
