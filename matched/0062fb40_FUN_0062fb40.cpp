// STATUS: MATCH (batch unlisted_*: two-int setter a=v, b=0)
struct P3 { int a; int b; P3& Set(int v); };

// FUNCTION: 0062fb40
P3& P3::Set(int v) { a = v; b = 0; return *this; }
