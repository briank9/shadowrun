// STATUS: 99.1% noalias on Url_SplitSchemeHostFragment fixed the late compare; left: the first wcslen uses edx/cx (original ecx/dx)
// NOTE: the volatile store to p is a no-code knob: it splits the walk pointer (eax) from p (memory); not from the original.
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcslen, wcscat)

int __stdcall Url_HasScheme(const wchar_t* s);                     // 0xb869f0
int __stdcall Path_HasNoTrailingSeparator(const wchar_t* s);       // 0xb86a14
long __stdcall Str_Duplicate(wchar_t** out, const wchar_t* s);     // 0xb75378
__declspec(noalias) long __stdcall Url_SplitSchemeHostFragment(wchar_t* url, wchar_t** scheme, wchar_t** host,
                                           wchar_t** frag);        // 0xb8666f
wchar_t* __stdcall Mem_AllocWithFloatConst(unsigned int size);     // 0xb752df
void __stdcall Pool_FreeSlotLocked(void* p);                       // 0xb75333
long __stdcall Str16_JoinPathParts(wchar_t** out, const wchar_t* scheme, const wchar_t* path,
                                   const wchar_t* frag);           // 0xb866d2

inline const wchar_t* Skip(const wchar_t* w, int& n) { while (*w) { if (w[0] != L'.' || w[1] != L'.' || (w[2] != L'/' && w[2] != L'\\')) break; w += 3; n++; } return w; }
__forceinline size_t Len(const wchar_t* s) { const wchar_t* e = s; while (*e++) ; return e - s - 1; }
inline void Set(const wchar_t* volatile& a, const wchar_t* b) { a = b; }
// FUNCTION: 00b86a58
long __stdcall Path_ResolveRelative(wchar_t** out, const wchar_t* base, const wchar_t* rel)
{
  if (!base || !rel || !out)
    return 0x80070057;
  *out = 0;
  if (Url_HasScheme(rel) || !Path_HasNoTrailingSeparator(rel))
    return 0x80300012;
  wchar_t* url = 0;
  long hr = Str_Duplicate(&url, base);
  if (hr < 0)
    return hr;
  wchar_t* scheme;
  wchar_t* host;
  wchar_t* frag;
  hr = Url_SplitSchemeHostFragment(url, &scheme, &host, &frag);
  if (hr >= 0) {
    const wchar_t* path = frag ? frag : host; int ups = 0;
    const wchar_t* p;
    { const wchar_t* w = rel;
      while (*w) {
        if (w[0] != L'.' || w[1] != L'.' || (w[2] != L'/' && w[2] != L'\\')) break;
        w += 3; ups++;
      } Set(p, w); }
    const wchar_t* q = path + wcslen(path);
    ups++;
    while (ups > 0) {
      if (q < path)
        break;
      do {
        if (*q == L'/' || *q == L'\\')
          break;
        q--;
      } while (q >= path);
      ups--; q--;
    }
    if (ups > 0) {
      hr = 0x80300012;
      goto done;
    }
    if (q < path || *q != 0)
      q += 2;
    {
      size_t len = q - path;
      wchar_t* buf = Mem_AllocWithFloatConst((wcslen(p) + len) * 2 + 2);
      if (!buf) {
        hr = 0x8007000e;
      } else {
        wcsncpy(buf, path, len);
        buf[len] = 0;
        wcscat(buf, p);
        if (frag)
          hr = Str16_JoinPathParts(out, scheme, host, buf);
        else
          hr = Str16_JoinPathParts(out, scheme, buf, 0);
        Pool_FreeSlotLocked(buf);
      }
    }
  }
done:
  Pool_FreeSlotLocked(url);
  return hr;
}
// DOES: [UI] Combines a base resource path with a relative one: strips one folder from the base for each leading "../" and joins the rest into a new path. Returns an error if there are more "../" than folders.
