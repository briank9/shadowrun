// STATUS: MATCH
// FLAGS: /O2 /Gy
// NOTE: J_() self-joins emit no code; m_numTracks is read back volatile
// DOES: [Physics] Applies a transform to one track of every frame in an array of rigid transforms with scale.
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkQuadReal { hkReal x, y, z, w; };
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  __forceinline hkVector4() {}
  __forceinline hkVector4(const hkVector4& o) { v[0] = o.v[0]; v[1] = o.v[1]; v[2] = o.v[2]; v[3] = o.v[3]; }
  hkQuadReal& getQuad() { return *(hkQuadReal*)v; }
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) * b(0); v[1] = a(1) * b(1); v[2] = a(2) * b(2); v[3] = a(3) * b(3); }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { v[0] += r * a(0); v[1] += r * J_(&a.v[1])[0]; v[2] += r * a(2); v[3] += r * a(3); }
  __forceinline hkReal dot3(const hkVector4& a) const { return J_(&v[1])[0] * a(1) + v[0] * a(0) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = J_(&v1.v[1])[0] * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
};
struct hkQuaternion { hkVector4 m_vec; const hkVector4& getImag() const { return m_vec; }
  void setMul(const hkQuaternion& a, const hkQuaternion& b); };
struct hkQsTransform { hkVector4 m_translation; hkQuaternion m_rotation; hkVector4 m_scale;
  __forceinline void setMul(const hkQsTransform& t1, const hkQsTransform& t2) {
    hkVector4 t; t.setRotatedDir(t1.m_rotation, t2.m_translation);
    m_translation.v[0] = t1.m_translation.v[0] + t.v[0];
    m_translation.v[1] = J_(&t.v[1])[0] + t1.m_translation.v[1];
    m_translation.v[2] = t1.m_translation.v[2] + t.v[2];
    m_translation.v[3] = J_(&t.v[3])[0] + t1.m_translation.v[3];
    m_rotation.setMul(t1.m_rotation, t2.m_rotation);
    m_scale.v[0] = t2.m_scale.v[0] * J_(&t1.m_scale.v[0])[0];
    m_scale.v[1] = t1.m_scale.v[1] * t2.m_scale.v[1];
    m_scale.v[2] = t2.m_scale.v[2] * J_(&t1.m_scale.v[2])[0];
    m_scale.v[3] = t1.m_scale.v[3] * t2.m_scale.v[3];
  }
};
extern const hkQuadReal hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf; minusHalf.getQuad() = hkQuadRealMinusHalf;
  const hkReal qreal = quat.m_vec(3);
  hkVector4 q2minus1;
  for (int i = 0; i < 4; i++) q2minus1(i) = qreal * qreal + minusHalf(i);
  hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  const hkReal imagDotDir = quat.getImag().dot3(direction);
  ret.addMul4(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.addMul4(qreal, imagCrossDir);
  setAdd4(ret, ret);
}

struct Particles {
  int pad0[4];
  int m_numTracks;     // 0x10
  int pad14[3];
  hkQsTransform* m_transforms; // 0x20
  int m_numTransforms; // 0x24
  void IntegrateStep(int track, const hkQsTransform& xf);
};

// FUNCTION: 00a402a0
void Particles::IntegrateStep(int track, const hkQsTransform& xf)
{
  for (int f = 0; f < m_numTransforms / m_numTracks; f++) {
    int k = f * *(volatile int*)&m_numTracks + track;
    hkQsTransform old = m_transforms[k];
    m_transforms[k].setMul(xf, old);
  }
}
