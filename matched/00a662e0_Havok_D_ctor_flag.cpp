// STATUS: MATCH
// FLAGS: /O2 /Gy /QIfist
// DOES: [Physics] Constructor of a hkCylinderShape (type 4) loaded from a file; works out once how numbers are rounded to whole ones.
// NAME: hkCylinderShape_ctorFinish
extern float g_eps;
static __declspec(noinline) float FindFirstRoundedStep() {
  float x = 0.0f; int r;
  do { r = (int)x; if (r != 0) return x; x = (float)(x + 0.01); } while (1.1f > x);
  return 1.0f;
}
struct hkBaseObject { virtual ~hkBaseObject(); };
struct hkRefObj : hkBaseObject { unsigned short m_mem; short m_ref; hkRefObj() : m_ref(1) {} };
struct Shape : hkRefObj { int m_8; int m_type; Shape(int t) : m_type(t) {} };
// FUNCTION: 00a662e0 ??0D@@QAE@H@Z
struct D : Shape { virtual ~D(); D(int flag); };
D::D(int flag) : Shape(1) { if (flag && g_eps < 0.0f) g_eps = 1.0f - FindFirstRoundedStep(); m_type = 4; }
