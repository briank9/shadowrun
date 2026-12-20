// STATUS: 96.7% (from twin 007a0820)
// `V Get() const { V r; r.x = x; ...; return r; }` - V has a user ctor (hidden pointer), x87 float copies.
struct V { float x, y, z, w; V() {} };
struct X { char npad3[80]; float x, y, z, w; V Get() const; };

// FUNCTION: 00bc8c60
V X::Get() const { V r; r.x = x; r.y = y; r.z = z; r.w = w; return r; }
