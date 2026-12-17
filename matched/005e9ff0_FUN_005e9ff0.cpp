// STATUS: MATCH (batch unlisted_*: two-int setter a=0, b=v)
struct P2 { int a; int b; P2& Set(int v); };

// FUNCTION: 005e9ff0
P2& P2::Set(int v) { a = 0; b = v; return *this; }
