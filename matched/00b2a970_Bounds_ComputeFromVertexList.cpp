// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the box around a list of points.
// NAME: hkGeomHull_CalcBounds
struct hkVector4 {
  float x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct VertArray { hkVector4* m_data; int m_size; };

template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
template <class T> __forceinline T max2(T a, T b) { return a > b ? a : b; }

// FUNCTION: 00b2a970
void Bounds_ComputeFromVertexList(VertArray* v, hkAabb* out)
{
  if (v->m_size > 0) {
    out->m_min = v->m_data[0];
    out->m_max = v->m_data[0];
    for (int i = 0; i < v->m_size; i++) {
      out->m_min.x = min2(out->m_min.x, v->m_data[i].x);
      out->m_max.x = max2(out->m_max.x, v->m_data[i].x);
      out->m_min.y = min2(out->m_min.y, v->m_data[i].y);
      out->m_max.y = max2(out->m_max.y, v->m_data[i].y);
      out->m_min.z = min2(out->m_min.z, v->m_data[i].z);
      out->m_max.z = max2(out->m_max.z, v->m_data[i].z);
    }
  }
}
