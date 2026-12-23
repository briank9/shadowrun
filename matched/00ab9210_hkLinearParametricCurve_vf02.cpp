// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Returns the point at parameter t on a piecewise linear curve, interpolating between the two nearest points.
// NAME: hkLinearParametricCurve::getPoint (Havok 5.1 name for this virtual)
typedef float hkReal;
struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; return *this; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t)
  {
    hkReal s = 1.0f - t;
    x = s * a.x + t * b.x;
    y = s * a.y + t * b.y;
    z = s * a.z + t * b.z;
    w = s * a.w + t * b.w;
  }
};
int hkMath_hkFloorToInt(hkReal x);                     // 0xb3f340
struct hkLinearParametricCurve {
  char pad_0[0x20];
  hkVector4* m_points;                                 // +0x20
  int m_numPoints;                                     // +0x24
  void getPoint(hkReal t, hkVector4& p) const;
};
// FUNCTION: 00ab9210
void hkLinearParametricCurve::getPoint(hkReal t, hkVector4& p) const
{
  int i = t < 0.0f ? 0 : hkMath_hkFloorToInt(t);
  int j = i + 1;
  if (j < m_numPoints) {
    hkReal f = t - (hkReal)i;
    p.setInterpolate4(m_points[i], m_points[j], f);
  } else {
    p = m_points[i];
  }
}
