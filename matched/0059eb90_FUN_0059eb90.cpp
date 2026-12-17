// STATUS: MATCH
struct V3 { int a; float b; float c; V3& operator=(const V3& o); };
// FUNCTION: 0059eb90
V3& V3::operator=(const V3& o) { a = o.a; b = o.b; c = o.c; return *this; }
