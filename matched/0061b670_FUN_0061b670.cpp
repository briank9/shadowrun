// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0, 4, 8 and 0xc of the object.
struct V4 {
    float x, y, z, w;
    void Set(float v);
};
// FUNCTION: 0061b670
void V4::Set(float v) { x = v; y = v; z = v; w = v; }
