// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the middle and size of the box around a list of points.
// NAME: hkGeometry_CalcCenterAndExtents
// Havok: centre and extents of the AABB of a point list (hkVector4 points). x87 code.
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setAll(float v) { w = v; z = v; y = v; x = v; }
  __forceinline void set(float v) { x = v; y = v; z = v; w = v; }
  __forceinline void setMin4(const hkVector4& p) {
    if (p.x < x) x = p.x;
    if (p.y < y) y = p.y;
    if (p.z < z) z = p.z;
    if (p.w < w) w = p.w;
  }
  __forceinline void setMax4(const hkVector4& p) {
    if (p.x > x) x = p.x;
    if (p.y > y) y = p.y;
    if (p.z > z) z = p.z;
    if (p.w > w) w = p.w;
  }
};

// FUNCTION: 00b5f770
void Bounds_CenterAndExtentsFromPoints(const hkVector4* pts, int n, hkVector4& center, hkVector4& ext)
{
  center.setAll(0.0f);
  ext.setAll(0.0f);
  hkVector4 mx;
  hkVector4 mn;
  mn.set(3.40282e+38f);
  mx.set(-3.40282e+38f);
  for (int i = 0; i < n; i++) {
    mn.setMin4(pts[i]);
    mx.setMax4(pts[i]);
  }
  if (n != 0) {
    center.x = mn.x * 0.5 + mx.x * 0.5;
    center.y = mx.y * 0.5 + mn.y * 0.5;
    center.z = mn.z * 0.5 + mx.z * 0.5;
    center.w = mn.w * 0.5 + mx.w * 0.5;
    ext.x = mx.x - mn.x;
    ext.y = mx.y - mn.y;
    ext.z = mx.z - mn.z;
    ext.w = mx.w - mn.w;
  }
}
