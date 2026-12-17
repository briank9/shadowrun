// STATUS: MATCH
// FUNCTION: 0097cf20
struct V4f { float x, y, z, w; };
void Fill4(V4f* v, float s) { v->w = s; v->z = s; v->y = s; v->x = s; }
