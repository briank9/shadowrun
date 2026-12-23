// STATUS: PARTIAL (94.8%) - left: scheduling of out[0][2]/out[2][2] stores and the last addsd in the loop
// NOTE: temps are copied through a row pointer (q) so they keep separate stack slots
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
extern const float g_fOne; extern const float g_fZero;
struct __declspec(align(16)) Mat3x4 {
  float m[4][3];
  __forceinline Mat3x4() {}
  __forceinline void operator=(const Mat3x4& o) {
    float* d = m[0]; const float* q = o.m[0];
    d[0] = q[0];
    d[1] = q[1];
    d[2] = q[2];
    d[3] = q[3];
    d[4] = q[4];
    d[5] = q[5];
    d[6] = q[6];
    d[7] = q[7];
    d[8] = q[8];
    d[9] = q[9];
    d[10] = q[10];
    d[11] = q[11];
  }
  __forceinline void setIdentity() {
    const float z = g_fZero; const float o = g_fOne;
    m[0][0] = o; m[0][1] = z; m[0][2] = z;
    m[1][0] = z; m[1][1] = o; m[1][2] = z;
    m[2][0] = z; m[2][1] = z; m[2][2] = o;
    m[3][0] = z; m[3][1] = z; m[3][2] = z;
  }
};
__forceinline Mat3x4 Mul(const Mat3x4& l, const Mat3x4& r)
{
  Mat3x4 out;
  out.m[0][0] = l.m[0][0] * r.m[0][0] + l.m[0][1] * r.m[1][0] + l.m[0][2] * r.m[2][0];
  out.m[1][0] = l.m[1][0] * r.m[0][0] + l.m[1][1] * r.m[1][0] + l.m[1][2] * r.m[2][0];
  out.m[2][0] = l.m[2][0] * r.m[0][0] + l.m[2][1] * r.m[1][0] + l.m[2][2] * r.m[2][0];
  out.m[3][0] = l.m[3][0] * r.m[0][0] + l.m[3][1] * r.m[1][0] + l.m[3][2] * r.m[2][0] + r.m[3][0];
  out.m[0][1] = l.m[0][0] * r.m[0][1] + l.m[0][1] * r.m[1][1] + l.m[0][2] * r.m[2][1];
  out.m[1][1] = l.m[1][0] * r.m[0][1] + l.m[1][1] * r.m[1][1] + l.m[1][2] * r.m[2][1];
  out.m[2][1] = l.m[2][0] * r.m[0][1] + l.m[2][1] * r.m[1][1] + l.m[2][2] * r.m[2][1];
  out.m[3][1] = l.m[3][0] * r.m[0][1] + l.m[3][1] * r.m[1][1] + l.m[3][2] * r.m[2][1] + r.m[3][1];
  out.m[0][2] = l.m[0][0] * r.m[0][2] + l.m[0][1] * r.m[1][2] + l.m[0][2] * r.m[2][2];
  out.m[1][2] = l.m[1][0] * r.m[0][2] + l.m[1][1] * r.m[1][2] + l.m[1][2] * r.m[2][2];
  out.m[2][2] = l.m[2][0] * r.m[0][2] + l.m[2][1] * r.m[1][2] + l.m[2][2] * r.m[2][2];
  out.m[3][2] = l.m[3][0] * r.m[0][2] + l.m[3][1] * r.m[1][2] + l.m[3][2] * r.m[2][2] + r.m[3][2];
  return out;
}
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(const unsigned& h)
{
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}
struct Body {
  char pad00[0xc0];
  Mat3x4 m_world;
  char pad_f0[0x14c];
  int m_numTransforms;
  char pad_240[0x20];
  __declspec(align(4)) Mat3x4* m_transforms;
};
struct Mid { char pad00[0x60]; unsigned m_handle; };
struct Ref { char pad00[0x14]; unsigned m_handle; };
struct hk_0061e9c0_cls {
  char pad00[0xa0];
  int m_idA;
  int m_idB;
  char pad_a8[0x30];
  Ref* m_ref;
  char pad_dc[0x3b];
  bool m_flag;
  void calcTransform(Mat3x4& out, int id);
};

// FUNCTION: 0061e9c0
void hk_0061e9c0_cls::calcTransform(Mat3x4& out, int id)
{
  Mid* mid = Resolve<Mid>(m_ref->m_handle);
  Body* body = Resolve<Body>(mid->m_handle);
  Mat3x4 idn; idn.setIdentity(); out = idn;
  if (m_flag && (id == m_idA || id == m_idB))
    return;
  Mat3x4 a, b;
  a = Mul(body->m_world, out); out = a;
  if (id != 0) {
    for (int i = 1; i < body->m_numTransforms; i++) {
      b = Mul(body->m_transforms[i], out); out = b;
      if (i == id)
        break;
    }
  }
}
