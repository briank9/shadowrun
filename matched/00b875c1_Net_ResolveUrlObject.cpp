// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /GS-
// DOES: [Files] Opens a package file by transport and path, or takes it from the store of open ones.
// NAME: XuiPackages_Open

struct CritSec { int data[6]; };
extern CritSec g_netCritSec;
extern struct NetObserver* g_netObserver;

__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct NetRef* __stdcall Query_ReadAndRelease(const wchar_t* scheme, const wchar_t* host);
int __stdcall Table_GetRefLocked(const wchar_t* scheme, struct NetRef** out);
void* __stdcall Mem_AllocWithFloatConst(unsigned int n);
int __stdcall Str16_JoinPathParts(wchar_t** out, const wchar_t* a, const wchar_t* b, const wchar_t* c);
int __stdcall Map_AddNodeLocked(const wchar_t* key, struct NetRef* val);
void __stdcall SafeFree_Object(void* p);
void __cdecl Wrap_WStringAppendByte(struct WStrBuf* buf, const wchar_t* fmt, ...);

struct WStrBuf {
  wchar_t* a;
  int b;
  int c;
  void __thiscall Clear();
};

// COM-style objects: __stdcall virtuals, `this` is the first stack argument (slot = offset / 4)
struct NetRef {
  virtual int __stdcall Slot0();
  virtual int __stdcall Release();
  virtual int __stdcall Slot2();
  virtual int __stdcall Slot3();
  virtual int __stdcall Slot4(NetRef* arg);
  virtual int __stdcall Slot5(const wchar_t* path, NetRef** out);
  int __thiscall Assign(const wchar_t* s);
};

struct RawMem {
  NetRef* __thiscall Init();
};

struct NetObserver {
  virtual int __stdcall S0();
  virtual int __stdcall S1();
  virtual int __stdcall S2();
  virtual int __stdcall S3(int code, const wchar_t* str);
};

// C view of the same COM interface: lets the vtable come from one variable and `this` from another
struct NetRefVtbl {
  void* slots0[5];
  int (__stdcall* Slot5)(NetRef* self, const wchar_t* path, NetRef** out);
};
struct NetRefC { NetRefVtbl* vtbl; };

template<class T> __forceinline T Tn(T x) { return x ? x : x; }

// FUNCTION: 00b875c1
int __stdcall Net_ResolveUrlObject(const wchar_t* scheme, const wchar_t* host, NetRef** out)
{
  if (scheme == 0 || host == 0 || out == 0)
    return 0x80070057;
  int hr = 0;
  NetRef* obj = 0;
  NetRef* node = 0;
  *out = 0;
  EnterCriticalSection(&g_netCritSec);
  NetRef* q = Query_ReadAndRelease(scheme, host);
  if (q != 0) {
    *out = q;
  } else {
    {
      NetRef* ref = 0;
      hr = Table_GetRefLocked(scheme, &ref);
      if (hr < 0) goto error;
      NetRef* r = Tn(ref);
      hr = ((NetRefC*)ref)->vtbl->Slot5(r, host, &obj);
      r->Release();
      if (hr < 0) goto error;
    }
    {
      RawMem* mem = (RawMem*)Mem_AllocWithFloatConst(0x24);
      if (mem != 0)
        node = mem->Init();
      else
        node = 0;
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
      NetRef* n = node;
      hr = n->Assign(str);
      if (hr >= 0) {
        hr = Map_AddNodeLocked(str, n);
        if (hr >= 0) {
          *out = n;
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
  if (node != 0)
    node->Release();
  LeaveCriticalSection(&g_netCritSec);
  return hr;
}
