// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of a hkConvexTransformShape: another convex shape with a transform.
// NAME: hkConvexTransformShape_ctor
// FUNCTION: 00a69340
struct hkRef { virtual ~hkRef(); unsigned short m_mem; unsigned short m_rc; hkRef() : m_rc(1) {} void addReference() { if (m_mem != 0) ++m_rc; } };
struct hkShape : hkRef { int m_user; int m_type; hkShape(int t) : m_user(0), m_type(t) {} };
struct hkConvex : hkShape { float m_radius; hkConvex(int t, float r) : hkShape(t), m_radius(r) {} };
struct Cont { virtual ~Cont(); }; struct Single : Cont { const hkConvex* m_child; Single(const hkConvex* c) : m_child(c) { const_cast<hkConvex*>(c)->addReference(); } };
struct hkTransform { float m[16]; void set(const hkTransform& t); hkTransform() {} };
struct __declspec(align(16)) Obj : hkConvex { Single m_s; int p; hkTransform m_t; Obj(const hkConvex* c, const hkTransform& t); virtual ~Obj(); };
Obj::Obj(const hkConvex* c, const hkTransform& t) : hkConvex(0xd, c->m_radius), m_s(c) { m_t.set(t); }
