// STATUS: MATCH (gen_clusters: H24)
// DOES: [Shared] Stores the given values at offsets 0 and 4 of the object and returns the object.
// two-float ctor `V(float a, float b) : x(a), y(b) {}`.
struct V { float x, y; V(float a, float b); };

// FUNCTION: 0050b210
V::V(float a, float b) : x(a), y(b) {}
