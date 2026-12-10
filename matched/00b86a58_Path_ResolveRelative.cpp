// STATUS: 32.4% structure/calls/frame match; p (walked '..' pointer) init is stored early and the skip loop keeps p in ecx/char in eax with a store per step (orig: p in eax, char in ecx, one store after the loop) -> 3-byte shift. Declaring p after path gives p edi and spills path instead (33.4%).
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#include <wchar.h>
#pragma intrinsic(wcslen, wcscat)

int __stdcall Url_HasScheme(const wchar_t* s);                     // 0xb869f0
int __stdcall Path_HasNoTrailingSeparator(const wchar_t* s);       // 0xb86a14
long __stdcall Str_Duplicate(wchar_t** out, const wchar_t* s);     // 0xb75378
long __stdcall Url_SplitSchemeHostFragment(wchar_t* url, wchar_t** scheme, wchar_t** host,
                                           wchar_t** frag);        // 0xb8666f
wchar_t* __stdcall Mem_AllocWithFloatConst(unsigned int size);     // 0xb752df
void __stdcall Pool_FreeSlotLocked(void* p);                       // 0xb75333
long __stdcall Str16_JoinPathParts(wchar_t** out, const wchar_t* scheme, const wchar_t* path,
                                   const wchar_t* frag);           // 0xb866d2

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
    const wchar_t* p = rel;
    const wchar_t* path = frag;
    if (!path)
      path = host;
    int ups = 0;
    while (*p) {
      if (p[0] != L'.' || p[1] != L'.' || (p[2] != L'/' && p[2] != L'\\'))
        break;
      p += 3;
      ups++;
    }
    const wchar_t* q = path + wcslen(path);
    ups++;
    for (; ups > 0; ups--) {
      if (q < path)
        break;
      do {
        if (*q == L'/' || *q == L'\\')
          break;
        q--;
      } while (q >= path);
      q--;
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



