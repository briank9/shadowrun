// STATUS: MATCH
// DOES: [UI] Opens the resource behind a name: splits its address into scheme and path, adds the base folder when the scheme is not memory or section, and returns the resource object.
// FLAGS: /O1 /Oy- /Gy
// The bodies of Url_SplitSchemeHostFragment and Net_ResolveUrlObject are needed: they stand in the same source file in
// the original, and cl then knows what they do with the locals and registers (both are matched in their own files).
#include <wchar.h>
#include <string.h>
#pragma intrinsic(wcslen, wcscmp)

struct CritSec { int data[6]; };
extern CritSec g_netCritSec;
extern struct NetObserver* g_netObserver;
extern char g_xuiInited;

__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct NetRef* __stdcall Query_ReadAndRelease(const wchar_t* scheme, const wchar_t* host);
int __stdcall Table_GetRefLocked(const wchar_t* scheme, struct NetRef** out);
void* __stdcall Mem_AllocWithFloatConst(unsigned int n);
int __stdcall Str16_JoinPathParts(wchar_t** out, const wchar_t* a, const wchar_t* b, const wchar_t* c);
int __stdcall Map_AddNodeLocked(const wchar_t* key, struct NetRef* val);
void __stdcall SafeFree_Object(void* p);
void __cdecl Wrap_WStringAppendByte(struct WStrBuf* buf, const wchar_t* fmt, ...);
int __stdcall Name_ResolveToId(const wchar_t* name, wchar_t** id);
wchar_t* Get_Global019872a0();
int __stdcall Path_JoinWide(wchar_t** out, const wchar_t* path, const wchar_t* base);

struct WStrBuf {
  wchar_t* a;
  int b;
  int c;
  void Clear();
};

// COM-style object: __stdcall virtuals
struct NetRef {
  virtual int __stdcall Slot0();
  virtual int __stdcall Release();
  virtual int __stdcall Slot2();
  virtual int __stdcall Slot3();
  virtual int __stdcall Slot4(NetRef* arg);
  virtual int __stdcall Slot5(const wchar_t* path, NetRef** out);
  int Assign(const wchar_t* s);
  void AddRefInitOnFirst();   // 0xb9fd35
};

struct RawMem {
  NetRef* Init();
};

struct NetObserver {
  virtual int __stdcall S0();
  virtual int __stdcall S1();
  virtual int __stdcall S2();
  virtual int __stdcall S3(int code, const wchar_t* str);
};

__declspec(noinline) int __stdcall Url_SplitSchemeHostFragment(wchar_t* url, wchar_t** scheme, wchar_t** host, wchar_t** fragment) {
  if (!url) return 0x80300012;
  wchar_t* split = wcsstr(url, L"://");
  if (!split) return 0x80300012;
  *split = 0;
  *scheme = url;
  *host = split + 3;
  wchar_t* marker = wcschr(*host, L'#');
  if (marker) {
    if (marker[1]) *marker = 0;
    *fragment = marker + 1;
  } else {
    *fragment = 0;
  }
  return 0;
}

__declspec(noinline) int __stdcall Net_ResolveUrlObject(const wchar_t* scheme, const wchar_t* host, NetRef** out) {
  if (scheme == 0 || host == 0 || out == 0) return 0x80070057;
  int hr = 0;
  NetRef* obj = 0;
  NetRef* node = 0;
  *out = 0;
  EnterCriticalSection(&g_netCritSec);
  NetRef* q = Query_ReadAndRelease(scheme, host);
  if (q != 0) {
    *out = q;
  } else {
    NetRef* ref = 0;
    hr = Table_GetRefLocked(scheme, &ref);
    if (hr < 0) goto error;
    hr = ref->Slot5(host, &obj);
    ref->Release();
    if (hr < 0) goto error;
    {
      RawMem* mem = (RawMem*)Mem_AllocWithFloatConst(0x24);
      node = mem ? mem->Init() : 0;
    }
    if (node == 0) {
      hr = 0x8007000e;
      goto error;
    }
    hr = node->Slot4(obj);
    if (hr < 0) goto error;
    {
      wchar_t* str = 0;
      hr = Str16_JoinPathParts(&str, scheme, host, 0);
      if (hr < 0) goto error;
      hr = node->Assign(str);
      if (hr >= 0) {
        hr = Map_AddNodeLocked(str, node);
        if (hr >= 0) {
          *out = node;
          node = 0;
        }
      }
      SafeFree_Object(str);
    }
    if (hr < 0) {
error:
      if (g_netObserver != 0) {
        WStrBuf buf;
        buf.a = 0;
        buf.b = 0;
        buf.c = 0;
        Wrap_WStringAppendByte(&buf, L"%s://%s", scheme, host);
        g_netObserver->S3(hr, buf.a);
        buf.Clear();
      }
    }
  }
  if (obj != 0) {
    obj->Release();
    obj = 0;
  }
  if (node != 0) node->Release();
  LeaveCriticalSection(&g_netCritSec);
  return hr;
}

// FUNCTION: 00b8774a
int __stdcall Config_ParseMemorySectionPath(const wchar_t* name, NetRef** out, int flag)
{
  wchar_t* scheme = 0;
  wchar_t* path = 0;
  wchar_t* joined = 0;
  wchar_t* hstr = 0;
  NetRef* obj = 0;
  if (!g_xuiInited)
    return 0x8000ffff;
  if (!name || !out)
    return 0x80070057;
  *out = 0;
  int hr = Name_ResolveToId(name, &hstr);
  if (hr < 0)
    return hr;
  {
    wchar_t* frag;
    hr = Url_SplitSchemeHostFragment(hstr, &scheme, &path, &frag);
  }
  if (hr >= 0) {
    wchar_t* last = &path[wcslen(path) - 1];
    if (*last == L'#')
      *last = 0;
    if (flag && wcscmp(scheme, L"memory") != 0 && wcscmp(scheme, L"section") != 0) {
      wchar_t* base = Get_Global019872a0();
      if (base) {
        hr = Path_JoinWide(&joined, path, base);
        if (hr < 0)
          goto cleanup;
      }
    }
    if (joined)
      hr = Net_ResolveUrlObject(scheme, joined, &obj);
    if (hr < 0 || !joined) {
      hr = Net_ResolveUrlObject(scheme, path, &obj);
      if (hr < 0)
        goto cleanup;
    }
    NetRef* found = obj;
    found->AddRefInitOnFirst();
    *out = found;
  }
cleanup:
  SafeFree_Object(hstr);
  SafeFree_Object(joined);
  return hr;
}
