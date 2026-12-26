// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Adds a point to a list of points, widens the box and notes when the outline gets a dent.
// NAME: XuiPointPath_AddPoint
#include <math.h>
#pragma intrinsic(fabs)
struct D3DXVECTOR2 {
  float x, y;
  D3DXVECTOR2() {}
  D3DXVECTOR2(float fx, float fy) { x = fx; y = fy; }
  D3DXVECTOR2 operator-(const D3DXVECTOR2& v) const { return D3DXVECTOR2(x - v.x, y - v.y); }
};
D3DXVECTOR2* __stdcall D3DXVec2Normalize(D3DXVECTOR2* out, const D3DXVECTOR2* v);

struct PointPath {
  int pad_0;
  D3DXVECTOR2* m_points;    // +4
  int m_capacity;           // +8
  int m_count;              // +0xc
  int pad_10;
  float m_minX, m_minY;     // +0x14
  float m_maxX, m_maxY;     // +0x1c
  int pad_24;
  int m_convex;             // +0x28
  float m_sign;             // +0x2c
  int m_hasSign;            // +0x30
  long Grow();
  long AddPoint(float x, float y);
};

// FUNCTION: 00ba33da
long PointPath::AddPoint(float x, float y) {
  if (m_count + 1 > m_capacity) {
    long hr = Grow();
    if (hr < 0) return hr;
  }
  if (x < m_minX) m_minX = x;
  if (x > m_maxX) m_maxX = x;
  if (y < m_minY) m_minY = y;
  if (y > m_maxY) m_maxY = y;
  m_points[m_count] = D3DXVECTOR2(x, y);
  m_count++;
  int n = m_count - 1;
  if (m_convex && n > 1) {
    D3DXVECTOR2 d1 = m_points[n] - m_points[n - 1];
    if (n >= 2) {
      D3DXVec2Normalize(&d1, &d1);
      D3DXVECTOR2 d2 = m_points[n - 1] - m_points[n - 2];
      d2 = D3DXVECTOR2(-d2.y, d2.x);
      D3DXVec2Normalize(&d2, &d2);
      float dot = d1.x * d2.x + d1.y * d2.y;
      if ((float)fabs((double)dot) >= 9.999999747378752e-05) {
        if (!m_hasSign) {
          m_hasSign = 1;
          m_sign = dot;
        } else if (m_sign * dot < 0.0) {
          m_convex = 0;
        }
      }
    }
  }
  return 0;
}
