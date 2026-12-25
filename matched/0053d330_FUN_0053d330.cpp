// STATUS: MATCH (gen_clusters: D16)
// DOES: [Shared] Stores the given values at offsets 0, 4 and 8 of the object and returns the object.
// float vector ctor from its components.
struct V {
    float x, y, z;
    V(float a, float b, float c);
};

// FUNCTION: 0053d330
V::V(float a, float b, float c) : x(a), y(b), z(c) {}
