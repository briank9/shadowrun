// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Draws a small debug star: three lines through a point.
// NAME: hkDebugDisplay_displayStar
typedef float hkReal;
struct __declspec(align(16)) hkQuadReal { hkReal v[4]; };
struct hkVector4 {
  hkQuadReal q;
  void setZero4() { q.v[0] = q.v[1] = q.v[2] = q.v[3] = 0.0f; }
  hkReal& operator()(int i) { return q.v[i]; }
  const hkReal& operator()(int i) const { return q.v[i]; }
  void setAdd4(const hkVector4& a, const hkVector4& b) {
    q.v[0] = a.q.v[0] + b.q.v[0]; q.v[1] = a.q.v[1] + b.q.v[1];
    q.v[2] = a.q.v[2] + b.q.v[2]; q.v[3] = a.q.v[3] + b.q.v[3];
  }
  void setSub4(const hkVector4& a, const hkVector4& b) {
    q.v[0] = a.q.v[0] - b.q.v[0]; q.v[1] = a.q.v[1] - b.q.v[1];
    q.v[2] = a.q.v[2] - b.q.v[2]; q.v[3] = a.q.v[3] - b.q.v[3];
  }
};

struct Sweeper {
  void sweep(const hkVector4& from, const hkVector4& to, void* a, void* b);   // 0xb70cf0
  void sweepAxes(const hkVector4& pos, hkReal r, void* a, void* b);
};

// FUNCTION: 00b71240
void Sweeper::sweepAxes(const hkVector4& pos, hkReal r, void* a, void* b)
{
  for (int i = 0; i < 3; i++) {
    hkVector4 d; d.setZero4();
    d(i) = r;
    hkVector4 p; p.setAdd4(pos, d);
    hkVector4 m; m.setSub4(pos, d);
    sweep(p, m, a, b);
  }
}
