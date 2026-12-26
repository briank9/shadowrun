// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Loads the picture of an image from a path: a menu scene when the file name ends in ".xu" and a letter, otherwise a texture.
// NAME: XuiImageSource_Load
#include <wchar.h>
#pragma intrinsic(wcslen)
typedef long HRESULT;

HRESULT __stdcall Path_ResolveOrAssign(wchar_t** out, void* a, void* b);   // 0x00b8be3d
HRESULT __stdcall Wrap_OpenWithFlagsZero(const wchar_t* path, void** out, int flags);   // 0x00b7cdf1
HRESULT __stdcall Obj_CreateFactoryPair(const wchar_t* path, void* out);   // 0x00ba5f91
void __stdcall SafeFree_Object(wchar_t* p);   // 0x00427720
int __cdecl Wcsnicmp(const wchar_t* a, const wchar_t* b, unsigned n);   // 0x00989992

struct Loader {
  char pad_0[0x74];
  int f74;
  int pad78;
  HRESULT m_hr;      // +0x7c
  int pad80;
  char f84[4];       // +0x84
  void BindTarget(void* target, void* obj);   // 0x00b8d242
  HRESULT LoadByExtension(void* a, void* b, void* target);
};

// FUNCTION: 00b8d282
HRESULT Loader::LoadByExtension(void* a, void* b, void* target)
{
  wchar_t* path = 0;
  m_hr = 0;
  HRESULT hr = Path_ResolveOrAssign(&path, a, b);
  if (hr < 0) {
    m_hr = hr;
    return hr;
  }
  int len = (int)wcslen(path);
  if (len > 4 && Wcsnicmp(path + len - 4, L".xu", 3) == 0) {
    hr = Wrap_OpenWithFlagsZero(path, &b, 1);
    if (hr >= 0)
      BindTarget(target, b);
  } else {
    hr = Obj_CreateFactoryPair(path, f84);
    if (hr >= 0)
      f74 = 1;
  }
  m_hr = hr;
  SafeFree_Object(path);
  return hr;
}
