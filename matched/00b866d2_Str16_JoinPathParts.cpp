// STATUS: 69.6%
// FLAGS: /O1 /Gy /MD
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcslen, wcscpy, wcscat)

wchar_t* __stdcall Mem_AllocWithFloatConst(unsigned int size);

// FUNCTION: 00b866d2
long __stdcall Str16_JoinPathParts(wchar_t** out, const wchar_t* scheme, const wchar_t* path, const wchar_t* frag)
{
  size_t n = wcslen(scheme) + wcslen(path) + 3;
  if (frag)
    n += wcslen(frag) + 1;
  wchar_t* p = Mem_AllocWithFloatConst((n + 1) * sizeof(wchar_t));
  *out = p;
  if (!p)
    return 0x8007000e;
  {
    wchar_t* d = p;
    const wchar_t* s = scheme;
    while ((*d++ = *s++) != 0)
      ;
  }
  wcscat(*out, L"://");
  wcscat(*out, path);
  if (frag) {
    if (!wcschr(*out, L'#'))
      wcscat(*out, L"#");
    wcscat(*out, frag);
  }
  return 0;
}
