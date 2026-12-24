// STATUS: MATCH
// DOES: [Havok] Constructor of a small object of type 5 with a float, a word and a byte setting and an empty four float vector.
// FLAGS: /O2 /Gy
// FUNCTION: 00a56130 ??0Obj@@QAE@MGE@Z
struct Ref { unsigned short m_memSize; unsigned short m_ref; virtual ~Ref(); __forceinline Ref() : m_ref(1) {} };
struct Shape : Ref { int m_8; int m_type; __forceinline Shape(int t) : m_8(0), m_type(t) {} };
struct Mat { float m_f; unsigned short m_w; unsigned char m_b; unsigned char m_17;  };
struct Vec4 { float x, y, z, w; __forceinline void setZero() { x = y = z = w = 0.0f; } };
struct Obj : Shape { Mat m_mat; char pad[0x38]; Vec4 m_v; Obj(float a, unsigned short w, unsigned char c); virtual ~Obj(); };
Obj::Obj(float a, unsigned short w, unsigned char c) : Shape(5) { m_mat.m_f = a; m_mat.m_w = w; m_mat.m_b = c; m_v.setZero(); m_mat.m_17 = 0; }
