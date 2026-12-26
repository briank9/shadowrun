// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Computes the texture matrix of a fill that is turned and fitted to the turned box.
// NAME: XuiFill_BuildMatrixStretched
// Layout_ProjectRotatedPoints: when the dirty bit is set, rebuild the rotation*scale matrix and put the projected
// origin into its translation row.
struct D3DXVECTOR2 {
  float x, y;
  __forceinline D3DXVECTOR2() {}
  __forceinline D3DXVECTOR2(float fx, float fy) { x = fx; y = fy; }
  __forceinline D3DXVECTOR2 operator*(float f) const { return D3DXVECTOR2(x * f, y * f); }
  __forceinline D3DXVECTOR2& operator+=(const D3DXVECTOR2& v) { x += v.x; y += v.y; return *this; }
  __forceinline D3DXVECTOR2 operator+(const D3DXVECTOR2& v) const { return D3DXVECTOR2(x + v.x, y + v.y); }
};
struct D3DXMATRIX {
  float _11, _12, _13, _14;
  float _21, _22, _23, _24;
  float _31, _32, _33, _34;
  float _41, _42, _43, _44;
};
D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* out, float angle);
D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* out, float sx, float sy, float sz);
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* out, const D3DXMATRIX* a, const D3DXMATRIX* b);
D3DXVECTOR2* __stdcall D3DXVec2TransformCoord(D3DXVECTOR2* out, const D3DXVECTOR2* v, const D3DXMATRIX* m);

struct Layout {
  char pad_0[0x28];
  float m_scaleX;                                      // +0x28
  float m_scaleY;                                      // +0x2c
  float pad_30;
  float m_width;                                       // +0x34
  float m_height;                                      // +0x38
  float pad_3c;
  float m_angle;                                       // +0x40
  D3DXMATRIX m_xform;                                  // +0x44
  unsigned int m_flags;                                // +0x84
  void ProjectRotatedPoints(float x, float y, float w, float h);
};

// FUNCTION: 00b89ea0
void Layout::ProjectRotatedPoints(float x, float y, float w, float h) {
  if (m_flags & 2) {
    D3DXMATRIX scale;
    float a = m_angle * 3.1415927410125732 / 180.0;
    D3DXMatrixRotationZ(&m_xform, a);
    D3DXMatrixScaling(&scale, m_width / w, m_height / h, 0.0f);
    D3DXMatrixMultiply(&m_xform, &m_xform, &scale);
    D3DXVECTOR2 o1, o2, o3;
    {
      D3DXVECTOR2 v1(x, 0.0f);
      D3DXVECTOR2 v2(x, y);
      D3DXVECTOR2 v3(0.0f, y);
      D3DXVec2TransformCoord(&o1, &v1, &m_xform);
      D3DXVec2TransformCoord(&o2, &v2, &m_xform);
      D3DXVec2TransformCoord(&o3, &v3, &m_xform);
    }
    D3DXVECTOR2 r(0.5 - o2.x * 0.5, 0.5 - o2.y * 0.5);
    r += o1 * m_scaleX;
    r += o3 * m_scaleY;
    m_xform._41 = r.x;
    m_xform._42 = r.y;
    m_flags &= ~2;
  }
}
