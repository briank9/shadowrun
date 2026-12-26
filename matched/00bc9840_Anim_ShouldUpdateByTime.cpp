// STATUS: MATCH
// DOES: [Network] Decides whether a rotation must be sent again: when it changed enough and the shortest time has passed, or after five seconds.
// NAME: QuatTrack_NeedsUpdate
extern const float g_tol;

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  hkVector4() {}
  hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void setAll(float v) { x = v; y = v; z = v; w = v; }
};

struct Cmp {
  bool check(const hkVector4& v, const hkVector4& tol);
};

struct Anim {
  float m_minDt;          // +0x00
  int pad04[2];
  float m_minDt2;         // +0x0c
  int pad10[16];
  hkVector4 m_vec;        // +0x50
  int pad60[30];
  double m_lastTime;      // +0xd8
  double m_lastTime2;     // +0xe0
  bool shouldUpdate(double t, Cmp* c);
};

// FUNCTION: 00bc9840
bool Anim::shouldUpdate(double t, Cmp* c)
{
  double dt = t - m_lastTime;
  if (dt > m_minDt) {
    hkVector4 v(m_vec);
    hkVector4 tol;
    tol.setAll(g_tol);
    if (!c->check(v, tol))
      return true;
  }
  if (dt > m_minDt2 && t - m_lastTime2 < 1.0) {
    m_lastTime = t;
    return true;
  }
  if (dt > 5.0) {
    m_lastTime = t;
    return true;
  }
  return false;
}
