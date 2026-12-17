// STATUS: MATCH (batch unlisted_*: copy ctor of a polymorphic 12-byte object)
struct Snap { virtual void vf0(); int a; int b; Snap(const Snap& o); };

// FUNCTION: 00412110
Snap::Snap(const Snap& o) : a(o.a), b(o.b) {}
