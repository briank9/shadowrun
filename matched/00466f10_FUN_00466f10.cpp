// STATUS: MATCH (gen_clusters: D16)
// float vector ctor from its components.
struct V {
    float x, y, z;
    V(float a, float b, float c);
};

// FUNCTION: 00466f10
V::V(float a, float b, float c) : x(b), y(a), z(c) {}
