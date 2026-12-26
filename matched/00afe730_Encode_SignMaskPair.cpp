// COMPILER: RTM
// STATUS: MATCH
// 16-bit mask locals (mb, nb = ~mb & 0xe as unsigned short) give the byte-op chain `or al,dl; ... not al; and al,0xe; shl al,4` (00afcca0 lesson)
// Havok box-box feature code helper (x87, no SSE2).
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the feature number for an edge of one box against an edge of the other and checks the contact there.
// NAME: hkBoxBoxCollisionDetection_calcEdgeEdge
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  float& operator()(int i) { return (&x)[i]; }
};

struct FeatureCode {
  unsigned char a;
  unsigned char b;
  unsigned short c;
};

struct Collider {
  void AddPoint(int ctx, FeatureCode* code, float tol);   // 0xafe240
  void EncodePair(int ctx, int i, int j, int ea, int eb, const hkVector4* va, const hkVector4* vb, float tol);
};

static inline int EdgeBit(int e) { return e == 0 ? 3 : (e == 1 ? 2 : 1); }

// FUNCTION: 00afe730
void Collider::EncodePair(int ctx, int i, int j, int ea, int eb, const hkVector4* va, const hkVector4* vb, float tol)
{
  FeatureCode code;
  code.c = 0;
  hkVector4 a = *va;
  hkVector4 b = *vb;
  a(i) = 1.0f;
  b(j) = 1.0f;
  int ax = a.x < 0.0f ? 8 : 0;
  int ay = a.y < 0.0f ? 4 : 0;
  int az = a.z < 0.0f ? 2 : 0;
  int aw = a.w < 0.0f ? 1 : 0;
  int ma0 = (aw | az | ay | ax) & 0xe;
  int bx = b.x < 0.0f ? 8 : 0;
  int by = b.y < 0.0f ? 4 : 0;
  int bz = b.z < 0.0f ? 2 : 0;
  int bw = b.w < 0.0f ? 1 : 0;
  code.a = (unsigned char)(((ma0 | 1) << 4) | i);
  unsigned short mb = (unsigned short)(bw | bz | by | bx);
  unsigned short nb = (unsigned short)(~mb & 0xe);
  code.b = (unsigned char)((nb << 4) + j);
  AddPoint(ctx, &code, tol);
  int ka = EdgeBit(ea);
  int ma = 1 << (ka + 4);
  int kb = EdgeBit(eb);
  code.a ^= ma;
  AddPoint(ctx, &code, tol);
  code.b ^= 1 << (kb + 4);
  AddPoint(ctx, &code, tol);
  code.a ^= ma;
  AddPoint(ctx, &code, tol);
}
