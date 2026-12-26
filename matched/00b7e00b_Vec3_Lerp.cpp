// STATUS: MATCH (100.0% byte-identical, 57 bytes)
// FUNCTION: 0x00b7e00b
// FLAGS: /O1 /Gy
// DOES: [UI] Mixes two vectors with three parts.
// NAME: XuiVec3_Lerp
// FUNCTION: 00b7e00b

struct V { float x, y, z; };
V* __stdcall Vec3_Lerp(V* out, const V* a, const V* b, float t) {
    out->x = a->x + (b->x - a->x) * t;
    out->y = a->y + (b->y - a->y) * t;
    out->z = a->z + (b->z - a->z) * t;
    return out;
}
