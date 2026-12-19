// STATUS: PARTIAL
// FLAGS: /O2 /Gy
// Havok::hk_00b5d530 (00b5d530)
__declspec(align(16)) struct hkVector4 {
  float x, y, z, w;
};
struct Shape {
  char pad0[0x10];
  signed char m_10;
  char pad1[0x7];
  char m_18;
};
struct Obj {
  char pad0[0x10];
  hkVector4 m_q;
  char pad1[0x8];
  Shape* m_shape;
};
extern "C" void __stdcall f_8c95e0(Obj* o, hkVector4* out);
struct Scorer {
  char pad[0x60];
  float m_scale;
  float score(Obj* a, Obj* b) {
    float s = m_scale;
    float dot = a->m_q.y * b->m_q.y + a->m_q.x * b->m_q.x + a->m_q.z * b->m_q.z;
    float ang = (1.0f - dot) * s * s;
    float dw = a->m_q.w - b->m_q.w;
    float dw2 = dw * dw;
    hkVector4 pa = {0.0f, 0.0f, 0.0f, 0.0f};
    if (a->m_shape->m_18 == 1 && (reinterpret_cast<char*>(a->m_shape) + a->m_shape->m_10) != 0) {
      f_8c95e0(a, &pa);
    }
    hkVector4 pb = {0.0f, 0.0f, 0.0f, 0.0f};
    if (b->m_shape->m_18 == 1 && (reinterpret_cast<char*>(b->m_shape) + b->m_shape->m_10) != 0) {
      f_8c95e0(b, &pb);
    }
    float dx = pa.x - pb.x;
    float dy = pa.y - pb.y;
    float dz = pa.z - pb.z;
    float d2 = dx * dx + dy * dy + dz * dz;
    return d2 * 0.1f + ang * 10.0f + dw2;
  }
};
// FUNCTION: 00b5d530 ?score@Scorer@@QAEMPAUObj@@0@Z
float fn(Scorer* s, Obj* a, Obj* b) { return s->score(a, b); }
