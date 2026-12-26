// STATUS: MATCH - wrong parameter count (ret N of the original), (a, b, radius)
// FUNCTION: 00a6a100
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkConvexPieceMeshShape: a mesh whose triangles are joined to convex pieces; keeps references to both objects.
// NAME: hkConvexPieceMeshShape_ctor_00a6a100
struct RefCounted6a { char pad_0[4]; unsigned short memSize; unsigned short refs; void addReference() { if (memSize != 0) refs += 1; } };
struct ShapeBase6a { ShapeBase6a(int x); virtual void b0(); char pad_4[0xc]; };   // 0xa6dd70
struct __declspec(novtable) ShapeContainer6a { virtual void s2(); };
struct PairShape6a : ShapeBase6a, ShapeContainer6a {
    char pad_14[4];
    RefCounted6a* m_b;
    RefCounted6a* m_a;
    float m_radius;
    PairShape6a(RefCounted6a* a, RefCounted6a* b, float r);
};
PairShape6a::PairShape6a(RefCounted6a* a, RefCounted6a* b, float r) : ShapeBase6a(2) { m_radius = r; m_b = b; m_a = a; m_a->addReference(); m_b->addReference(); }
