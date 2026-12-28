// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the middle of a triangle from its three corners.
// NAME: hkTriangleShape_getCentre
struct V4 { float x, y, z, w; void A(const V4& a, const V4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; } void Ad(const V4& a) { x += a.x; y += a.y; z += a.z; w += a.w; } void Ae(const V4& a) { x = a.x + x; y = a.y + y; z = a.z + z; w = a.w + w; } void M(double k) { x = (float)(x * k); y = (float)(y * k); z = (float)(z * k); w = (float)(w * k); } void Mf(float k) { x *= k; y *= k; z *= k; w *= k; } };
struct O { char p[0x20]; V4 a, b, c; void F(V4* o); };
// FUNCTION: 00a53bb0
void O::F(V4* o) { o->A(a, b); o->Ad(b); o->M(0.3333333432674408); }
