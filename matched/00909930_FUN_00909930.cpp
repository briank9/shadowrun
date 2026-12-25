// STATUS: MATCH
// DOES: [Math] Adds another vector of two values to this one.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec2f { float x; float y; Vec2f& Add(const Vec2f& o); };

// FUNCTION: 00909930
Vec2f& Vec2f::Add(const Vec2f& o) { x += o.x; y += o.y; return *this; }
