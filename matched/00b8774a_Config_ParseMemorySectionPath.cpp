// STATUS: 90.2% 3 instructions differ: obj is read from its slot twice after the last call, original keeps it in edi (naming it makes cl drop out from esi)
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#pragma intrinsic(wcslen, wcscmp)

struct Obj {
  void AddRefInitOnFirst();   // 0xb9fd35
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern char g_xuiInited;
int __stdcall Name_ResolveToId(void* name, void** hstr);
int __stdcall Url_SplitSchemeHostFragment(void* s, wchar_t** scheme, wchar_t** path, void** frag);
void* Get_Global019872a0();
int __stdcall Path_JoinWide(wchar_t** out, wchar_t* path, void* base);
int __stdcall Net_ResolveUrlObject(wchar_t* scheme, wchar_t* path, Obj** out);
void __stdcall SafeFree_Object(void* p);

// FUNCTION: 00b8774a
int __stdcall Config_ParseMemorySectionPath(void* name, Obj** out, int flag)
{
  struct { wchar_t* scheme; void* hstr; Obj* obj; wchar_t* path; wchar_t* joined; } l;
  l.scheme = 0;
  l.path = 0;
  l.joined = 0;
  l.hstr = 0;
  l.obj = 0;
  if (!g_xuiInited)
    return 0x8000ffff;
  if (!name || !out)
    return 0x80070057;
  *out = 0;
  int hr = Name_ResolveToId(name, &l.hstr);
  if (hr < 0)
    return hr;
  { void* frag; hr = Url_SplitSchemeHostFragment(l.hstr, &l.scheme, &l.path, &frag); }
  if (hr >= 0) {
    wchar_t* p = l.path;
    wchar_t* last = &p[wcslen(p) - 1];
    if (*last == L'#')
      *last = 0;
    wchar_t* sch = J_(l.scheme);
    if (flag && wcscmp(sch, L"memory") != 0 && wcscmp(sch, L"section") != 0) {
      void* base = Get_Global019872a0();
      if (base) {
        hr = Path_JoinWide(&l.joined, l.path, base);
        if (hr < 0)
          goto cleanup;
      }
    }
    if (l.joined)
      hr = Net_ResolveUrlObject(sch, l.joined, &l.obj);
    if (hr >= 0 && l.joined) { l.obj->AddRefInitOnFirst(); *out = l.obj; } else { hr = Net_ResolveUrlObject(sch, l.path, &l.obj); if (hr >= 0) { l.obj->AddRefInitOnFirst(); *out = l.obj; } }
  }
cleanup:
  SafeFree_Object(l.hstr);
  SafeFree_Object(l.joined);
  return hr;
}
// DOES: [UI] Opens the resource behind a name: splits its address into scheme and path, adds the base folder when the scheme is not memory or section, and returns the resource object.
