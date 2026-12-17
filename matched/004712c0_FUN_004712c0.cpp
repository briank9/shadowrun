// STATUS: MATCH (gen_clusters: D16)
// float vector ctor from its components.
struct V {
    float x, y, z, w;
    V(float a, float b, float c, float d);
};

// FUNCTION: 004712c0
V::V(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
