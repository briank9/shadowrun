// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Gives a body a turning push.
// NAME: hkSphereMotion_applyAngularImpulse
// FUNCTION: 00ab1fa0
struct V4 { float x, y, z, w; inline void addMul4(const V4& a, const V4& b) { x += a.x * b.x; y += a.y * b.y; z += a.z * b.z; w += a.w * b.w; } };
struct M { char pad[0xd0]; V4 a; char p2[0x10]; V4 b; void vf13(const V4& p); };
void M::vf13(const V4& p) { b.addMul4(a, p); }
