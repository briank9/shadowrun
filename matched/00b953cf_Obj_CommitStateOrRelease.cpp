// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the drawing data of a figure and builds it after a change, scaled to the size of the element.
// NAME: XuiFigure_GetMesh
typedef long HRESULT;
struct Res;
void __stdcall Obj_ReleaseMembersFreeChecked(Res* p);   // 0x00ba6060
HRESULT __stdcall Obj_CreateChecked0x3c(void* a, void* b, float* scale, Res** out);   // 0x00ba68f5

template<class T> __forceinline void SafeRelease(T*& p) { if (p) { Obj_ReleaseMembersFreeChecked(p); p = 0; } }

struct Obj {
  int f0;
  void* f4;
  void* f8;
  char pad_c[0xb4 - 0xc];
  float fb4, fb8, fbc, fc0;
  Res* m_res;        // +0xc4
  unsigned m_flags;  // +0xc8
  float scale[2];    // +0xcc
  void ComputeCachedBounds();   // 0x00b922ac
  HRESULT CommitState(Res** out);
};

// FUNCTION: 00b953cf
HRESULT Obj::CommitState(Res** out)
{
  if (!(m_flags & 1)) {
    *out = m_res;
    return 0;
  }
  SafeRelease(m_res);
  if (!(m_flags & 4))
    ComputeCachedBounds();
  if (fbc != 0.0f)
    scale[0] = fb4 / fbc;
  else
    scale[0] = 1.0f;
  if (fc0 != 0.0f)
    scale[1] = fb8 / fc0;
  else
    scale[1] = 1.0f;
  void* b = f8;
  void* a = f4;
  HRESULT hr = Obj_CreateChecked0x3c(a, b, scale, &m_res);
  *out = m_res;
  m_flags &= ~1u;
  return hr;
}
