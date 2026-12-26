// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Makes a texture brush use a picture file: takes it from the texture cache or loads it with the function of the program and adds it.
// NAME: XuiTextureBrush_CreateFromFile
struct IUnk {
  virtual long __stdcall QueryInterface(void*, void**);
  virtual unsigned long __stdcall AddRef();
  virtual unsigned long __stdcall Release();
};
struct Info {
  int w;
  int h;
  int rest[5];
};
typedef long (__stdcall *CreateFn)(int, int, Info*, IUnk**);
extern CreateFn g_create;
int IdGen_NextNonZeroId();
long __stdcall Proxy_ForwardCallA(int key, IUnk** out, Info* info);
long __stdcall Proxy_ForwardDrawCall(int key, IUnk* obj, Info* info, long* res);
void __stdcall Proxy_ForwardCallB(long res, IUnk** out, Info* info);

struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void Reset();
  int f4;
  int id;
  long res;
  IUnk* obj;
  char pad[0x40];
  int w;
  int h;
  long CreateViaFactory(int a, int key);
};

// FUNCTION: 00ba5375
long Obj::CreateViaFactory(int a, int key) {
  Reset();
  id = IdGen_NextNonZeroId();
  if (g_create == 0)
    return 0x80004005;
  Info info;
  IUnk** po = &obj;
  long hr = Proxy_ForwardCallA(key, po, &info);
  long* pr = &res;
  *pr = hr;
  if (hr != 0) {
    w = info.w;
    h = info.h;
    return 0;
  }
  hr = g_create(a, key, &info, po);
  if (hr >= 0) {
    hr = Proxy_ForwardDrawCall(key, *po, &info, pr);
    if (hr == 1) {
      (*po)->Release();
      Proxy_ForwardCallB(*pr, po, &info);
      hr = 0;
    }
    w = info.w;
    h = info.h;
  }
  return hr;
}
