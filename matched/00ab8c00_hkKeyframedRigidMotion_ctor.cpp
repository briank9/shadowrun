// STATUS: MATCH
// DOES: [Physics] Constructs a keyframed rigid body motion.
// FLAGS: /O2 /Gy
struct V4 { float x, y, z, w; void zero() { x = y = z = w = 0.0f; } };
struct hkMotion { virtual ~hkMotion(); int m4; unsigned char type; char pad[0xc7]; hkMotion(const void* a, const void* b, int c); };
struct Two { int a, b; Two() : a(0), b(0) {} };
struct hkKeyframedRigidMotion : hkMotion {
    V4 v; char pade0[0x40]; Two t;
    hkKeyframedRigidMotion(const void* a, const void* b);
};
// FUNCTION: 00ab8c00
hkKeyframedRigidMotion::hkKeyframedRigidMotion(const void* p, const void* q) : hkMotion(p, q, 0) {
    v.zero(); type = 6;
}
