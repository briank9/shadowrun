// STATUS: MATCH (batch unlisted_*: two-int setter a=0, b=v)
// DOES: [Core] Sets the 32-bit value at offset 0 of the object to zero, stores the given value at offset 4 of the object and returns the object.
struct P2 { int a; int b; P2& Set(int v); };

// FUNCTION: 005e9ff0
P2& P2::Set(int v) { a = 0; b = v; return *this; }
