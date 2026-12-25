// STATUS: MATCH (gen_clusters: I41)
// DOES: [Shared] Copies 16 bytes from the object to the result object and returns it.
// `V Get() const { V r; r.x = x; ...; return r; }` - V has a user ctor (hidden pointer), x87 float copies.
struct V { float x, y, z, w; V() {} };
struct X { float x, y, z, w; V Get() const; };

// FUNCTION: 005489e0
V X::Get() const { V r; r.x = x; r.y = y; r.z = z; r.w = w; return r; }
