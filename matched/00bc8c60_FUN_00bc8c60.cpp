// STATUS: MATCH
// DOES: [Core] Copies 16 bytes from +0x50 of the object to the first argument and returns the first argument.
// NAME: Obj_Copy_00bc8c60
// `V Get() const { V r; r.x = x; ...; return r; }` - V has a user ctor (hidden pointer), x87 float copies.
struct V { float x, y, z, w; V() {} };
struct X { char npad3[80]; float x, y, z, w; V Get(int, int, int) const; };

// FUNCTION: 00bc8c60
V X::Get(int, int, int) const { V r; r.x = x; r.y = y; r.z = z; r.w = w; return r; }
