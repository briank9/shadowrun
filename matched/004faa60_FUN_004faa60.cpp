// STATUS: 89.2% cross-product component; register assignment of params differs
struct V3d { float x, y, z; };

// FUNCTION: 004faa60
void FUN_004faa60(V3d* out, const V3d* a, const V3d* b) {
    out->x = (float)((double)a->y * (double)b->z - (double)a->z * (double)b->y);
    out->y = (float)((double)a->z * (double)b->x - (double)a->x * (double)b->z);
    out->z = (float)((double)a->x * (double)b->y - (double)a->y * (double)b->x);
}
