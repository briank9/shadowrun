// STATUS: 20.1% frame and calls match; locals/register layout, out pointer in ebx, and branch order still differ | improved from 17.6% by sign test as & 0x80000000 (js) (family sweep)
// FLAGS: /O1 /Oy- /Gy /GS-

extern int g_netCritSec;
extern struct NetObserver* g_netObserver;

__declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
int __stdcall Query_ReadAndRelease(int a, int b);
int __stdcall Table_GetRefLocked(int a, struct NetRef** out);
void* __stdcall Mem_AllocWithFloatConst(unsigned int n);
int __stdcall Str16_JoinPathParts(struct NetRef** out, int a, int b, int c);
int __stdcall Map_AddNodeLocked(struct NetRef* key, struct NetRef* val);
void __stdcall SafeFree_Object(void* p);
void __cdecl Wrap_WStringAppendByte(struct WStrBuf* buf, const wchar_t* fmt, int a, int b);

struct WStrBuf {
  int a;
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
  virtual int __stdcall Slot5(int arg, NetRef** out);
  int __thiscall Assign(NetRef* s);
};

struct RawMem {
  NetRef* __thiscall Init();
};

struct NetObserver {
  virtual int __stdcall S0();
  virtual int __stdcall S1();
  virtual int __stdcall S2();
  virtual int __stdcall S3(int code, int str);
};

// FUNCTION: 00b875c1
int __stdcall Net_ResolveUrlObject(int scheme, int host, int* out)
{
  if (scheme == 0 || host == 0 || out == 0)
    return 0x80070057;
  int hr = 0;
  NetRef* ref = 0;
  NetRef* obj = 0;
  NetRef* node = 0;
  WStrBuf buf;
  *out = 0;
  EnterCriticalSection(&g_netCritSec);
  int q = Query_ReadAndRelease(scheme, host);
  if (q != 0) {
    *out = q;
    goto cleanup;
  }
  {
    hr = Table_GetRefLocked(scheme, &ref);
    if (!(hr & 0x80000000)) {
      hr = ref->Slot5(host, &obj);
      ref->Release();
      if (!(hr & 0x80000000)) {
        void* mem = Mem_AllocWithFloatConst(0x24);
        if (mem != 0)
          node = ((RawMem*)mem)->Init();
        else
          node = 0;
        if (node == 0) {
          hr = 0x8007000e;
        } else {
          hr = node->Slot4(obj);
          if (!(hr & 0x80000000)) {
            ref = 0;
            hr = Str16_JoinPathParts(&ref, scheme, host, 0);
            if (!(hr & 0x80000000)) {
              hr = node->Assign(ref);
              if (!(hr & 0x80000000)) {
                hr = Map_AddNodeLocked(ref, node);
                if (!(hr & 0x80000000)) {
                  *out = (int)node;
                  node = 0;
                }
              }
            }
            SafeFree_Object(ref);
            if (!(hr & 0x80000000))
              goto cleanup;
          }
        }
      }
    }
  }
  if (g_netObserver != 0) {
    buf.a = 0;
    buf.b = 0;
    buf.c = 0;
    Wrap_WStringAppendByte(&buf, L"%s://%s", scheme, host);
    g_netObserver->S3(hr, buf.a);
    buf.Clear();
  }
cleanup:
  if (obj != 0) {
    obj->Release();
    obj = 0;
  }
  if (node != 0)
    node->Release();
  LeaveCriticalSection(&g_netCritSec);
  return hr;
}
