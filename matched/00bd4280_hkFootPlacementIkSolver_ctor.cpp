// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS- /arch:SSE
// DOES: [Animation] Constructor of the solver that puts the feet on the ground: copies the settings and starts without influence.
struct Vec { float x, y, z, w; Vec() {} Vec(const Vec& o) { x = o.x; y = o.y; z = o.z; w = o.w; } Vec& operator=(const Vec& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Data { char pad[0x30]; Vec t; Data() {} Data(const Data&); };
struct D80 { char d[0x80]; D80(const Data& m); };
struct hkBaseObject { virtual ~hkBaseObject(); };
struct hkReferencedObject : hkBaseObject { unsigned short m_mem; short m_ref; hkReferencedObject() : m_ref(1) {} };
struct Solver : hkReferencedObject { char pad8[8]; D80 m_10; float m_90, m_94; char pad98[8]; Vec m_a0; float m_b0; Solver(const Data& m); };
// FUNCTION: 00bd4280
Solver::Solver(const Data& m) : m_10(m) { m_90 = 0; m_94 = 0; m_a0 = m.t; m_b0 = 0; }
