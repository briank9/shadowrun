// STATUS: MATCH (batch unlisted_*: two-int setter a=v, b=0)
// DOES: [Shared] Stores the given value at offset 0 of the object, sets the 32-bit value at offset 4 of the object to zero and returns the object.
struct P3 { int a; int b; P3& Set(int v); };

// FUNCTION: 0062fa80
P3& P3::Set(int v) { a = v; b = 0; return *this; }
