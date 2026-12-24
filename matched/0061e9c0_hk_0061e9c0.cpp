// STATUS: MATCH
// DOES: [Animation] Works out the transform of a bone: the skeleton's root matrix times the local matrices of the bones up to and including it (identity for the two ignored bones when that option is on). Sibling of 0061e1f0.
// NAME: Rig::ComputeBone
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
extern float g_zero;   // 0xf1b18c
extern float g_one;    // 0xf1b190
struct Vec3 { float x, y, z;
  __forceinline Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct __declspec(align(16)) Matrix {
  float m[4][3];
  __forceinline float operator()(int i, int j) const { return m[i][j]; }
    __forceinline Matrix() {}
  __forceinline void operator=(const Matrix& o) { Vec3* d = (Vec3*)m; const Vec3* q = (const Vec3*)o.m; d[0] = q[0]; d[1] = q[1]; d[2] = q[2]; d[3] = q[3]; }
  __forceinline void SetIdentity() {
    const float zero = g_zero, one = g_one;
    m[0][0] = one; m[0][1] = zero; m[0][2] = zero;
    m[1][0] = zero; m[1][1] = one; m[1][2] = zero;
    m[2][0] = zero; m[2][1] = zero; m[2][2] = one;
    m[3][0] = zero; m[3][1] = zero; m[3][2] = zero;
  }
};
__forceinline Matrix MulV(const Matrix& left, const Matrix& right) {
    Matrix product;
    product.m[0][0] = left(0, 0) * right.m[0][0] + left(0, 1) * right.m[1][0] + left(0, 2) * right.m[2][0];
    product.m[1][0] = left(1, 0) * right.m[0][0] + left(1, 1) * right.m[1][0] + left(1, 2) * right.m[2][0];
    product.m[2][0] = left(2, 0) * right.m[0][0] + left(2, 1) * right.m[1][0] + left(2, 2) * right.m[2][0];
    product.m[3][0] = left(3, 0) * right.m[0][0] + left(3, 1) * right.m[1][0] + left(3, 2) * right.m[2][0] + right.m[3][0];
    product.m[0][1] = left(0, 0) * right.m[0][1] + left(0, 1) * right.m[1][1] + left(0, 2) * right.m[2][1];
    product.m[1][1] = left(1, 0) * right.m[0][1] + left(1, 1) * right.m[1][1] + left(1, 2) * right.m[2][1];
    product.m[2][1] = left(2, 0) * right.m[0][1] + left(2, 1) * right.m[1][1] + left(2, 2) * right.m[2][1];
    product.m[3][1] = left(3, 0) * right.m[0][1] + left(3, 1) * right.m[1][1] + left(3, 2) * right.m[2][1] + right.m[3][1];
    product.m[0][2] = left(0, 0) * right.m[0][2] + left(0, 1) * right.m[1][2] + left(0, 2) * right.m[2][2];
    product.m[1][2] = left(1, 0) * right.m[0][2] + left(1, 1) * right.m[1][2] + left(1, 2) * right.m[2][2];
    product.m[2][2] = left(2, 0) * right.m[0][2] + left(2, 1) * right.m[1][2] + left(2, 2) * right.m[2][2];
    product.m[3][2] = left(3, 0) * right.m[0][2] + left(3, 1) * right.m[1][2] + left(3, 2) * right.m[2][2] + right.m[3][2];
    return product;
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
  Matrix m_world;
  char pad_f0[0x14c];
  int m_numTransforms;
  char pad_240[0x20];
  __declspec(align(4)) Matrix* m_transforms;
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
  void calcTransform(Matrix& out, int id);
};

// FUNCTION: 0061e9c0
void hk_0061e9c0_cls::calcTransform(Matrix& out, int id)
{
  Mid* mid = Resolve<Mid>(m_ref->m_handle);
  Body* body = Resolve<Body>(mid->m_handle);
  out.SetIdentity();
  if (m_flag && (id == m_idA || id == m_idB))
    return;
  out = MulV(body->m_world, out);
  if (id != 0) {
    for (int i = 1; i < body->m_numTransforms; i++) {
      out = MulV(body->m_transforms[i], out);
      if (i == id)
        break;
    }
  }
}
