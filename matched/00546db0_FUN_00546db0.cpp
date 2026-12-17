// STATUS: MATCH (gen_clusters: H24)
// two-float ctor `V(float a, float b) : x(a), y(b) {}`.
struct V { float x, y; V(float a, float b); };

// FUNCTION: 00546db0
V::V(float a, float b) : x(a), y(b) {}
