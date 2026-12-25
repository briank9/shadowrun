// STATUS: MATCH (gen_clusters: D16)
// DOES: [Shared] Stores the given values at offsets 0, 4, 8 and 0xc of the object and returns the object.
// float vector ctor from its components.
struct V {
    float x, y, z, w;
    V(float a, float b, float c, float d);
};

// FUNCTION: 005048a0
V::V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
