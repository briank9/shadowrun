// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Computes the two control points of the ease curve of a key from its three ease numbers.
// NAME: XuiKeyframe_ComputeEase_00b80546
struct D3DXVECTOR2 {
  float x, y;
  D3DXVECTOR2() {}
  D3DXVECTOR2(float fx, float fy) { x = fx; y = fy; }
};
struct D3DXMATRIX { float m[4][4]; };
D3DXMATRIX* __stdcall D3DXMatrixRotationZ(D3DXMATRIX* pOut, float Angle);
D3DXVECTOR2* __stdcall D3DXVec2TransformCoord(D3DXVECTOR2* pOut, const D3DXVECTOR2* pV, const D3DXMATRIX* pM);

// FUNCTION: 00b80546
static __declspec(noinline) void __stdcall ComputeRotationOffsets(D3DXVECTOR2* pA, D3DXVECTOR2* pB, int a, int b, int c)
{
  D3DXMATRIX m;
  float s = c / 100.0;
  D3DXVECTOR2 v1(s, 0.0f);
  D3DXVECTOR2 v2(-s, 0.0f);
  D3DXMatrixRotationZ(&m, (1.0 - a / 100.0) * (double)0.7853982f);
  D3DXVec2TransformCoord(&v1, &v1, &m);
  D3DXMatrixRotationZ(&m, (b / 100.0 - 1.0) * (double)-0.7853982f);
  D3DXVec2TransformCoord(&v2, &v2, &m);
  v2.x += 1.0f;
  v2.y += 1.0f;
  *pA = D3DXVECTOR2(v1.x, v1.y);
  *pB = D3DXVECTOR2(v2.x, v2.y);
}

void __stdcall Caller(char* p, char* o)
{
  ComputeRotationOffsets((D3DXVECTOR2*)(o + 4), (D3DXVECTOR2*)(o + 0xc), p[5], p[6], p[7]);
}
