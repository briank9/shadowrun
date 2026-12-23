// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Data] Builds a resource address "scheme://path#fragment" in a newly allocated wide string.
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
  *out = Mem_AllocWithFloatConst((n + 1) * sizeof(wchar_t));
  if (!*out)
    return 0x8007000e;
  wcscpy(*out, scheme);
  wcscat(*out, L"://");
  wcscat(*out, path);
  if (frag) {
    if (!wcschr(*out, L'#'))
      wcscat(*out, L"#");
    wcscat(*out, frag);
  }
  return 0;
}
