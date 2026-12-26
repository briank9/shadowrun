// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the box around a list of points.
// NAME: hkAabbUtil_calcAabbOfPoints
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
  __forceinline void setMin4(const hkVector4& a, const hkVector4& b) {
    x = a.x < b.x ? a.x : b.x;
    y = a.y < b.y ? a.y : b.y;
    z = a.z < b.z ? a.z : b.z;
    w = a.w < b.w ? a.w : b.w;
  }
  __forceinline void setMax4(const hkVector4& a, const hkVector4& b) {
    x = a.x > b.x ? a.x : b.x;
    y = a.y > b.y ? a.y : b.y;
    z = a.z > b.z ? a.z : b.z;
    w = a.w > b.w ? a.w : b.w;
  }
};

struct hkAabb {
  hkVector4 m_min;
  hkVector4 m_max;
};

// FUNCTION: 00a71690
void ComputeBoundingBox(const float* verts, int numVerts, int striding, hkAabb& out) {
  hkVector4 mn;
  mn.x = verts[0]; mn.y = verts[1]; mn.z = verts[2];
  hkVector4 mx; mx = mn;
  for (int i = 1; i < numVerts; i++) {
    const float* p = (const float*)((const char*)verts + i * striding);
    hkVector4 v;
    v.x = p[0]; v.y = p[1]; v.z = p[2];
    mn.setMin4(mn, v);
    mx.setMax4(mx, v);
  }
  out.m_min.set(mn.x, mn.y, mn.z);
  out.m_max.set(mx.x, mx.y, mx.z);
}
