// STATUS: 33.0% logic/calls/frame right; out param not kept in esi (ours spills it, path gets esi) and stack slot order of scheme/hstr/obj differs
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#pragma intrinsic(wcslen, wcscmp)

struct Obj {
  void AddRefInitOnFirst();   // 0xb9fd35
};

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
  wchar_t* scheme = 0;
  wchar_t* path = 0;
  wchar_t* joined = 0;
  void* hstr = 0;
  Obj* obj = 0;
  if (!g_xuiInited)
    return 0x8000ffff;
  if (!name || !out)
    return 0x80070057;
  *out = 0;
  int hr = Name_ResolveToId(name, &hstr);
  if (hr < 0)
    return hr;
  {
    void* frag;
    hr = Url_SplitSchemeHostFragment(hstr, &scheme, &path, &frag);
  }
  if (hr >= 0) {
    wchar_t* sch = path;
    wchar_t* last = &sch[wcslen(sch) - 1];
    if (*last == L'#')
      *last = 0;
    sch = scheme;
    if (flag) {
      if (wcscmp(sch, L"memory") != 0 && wcscmp(sch, L"section") != 0) {
        void* base = Get_Global019872a0();
        if (base) {
          hr = Path_JoinWide(&joined, path, base);
          if (hr < 0)
            goto cleanup;
        }
      }
    }
    if (joined)
      hr = Net_ResolveUrlObject(sch, joined, &obj);
    if (hr < 0 || !joined) {
      hr = Net_ResolveUrlObject(sch, path, &obj);
      if (hr < 0)
        goto cleanup;
    }
    Obj* o = obj;
    o->AddRefInitOnFirst();
    *out = o;
  }
cleanup:
  SafeFree_Object(hstr);
  SafeFree_Object(joined);
  return hr;
}
