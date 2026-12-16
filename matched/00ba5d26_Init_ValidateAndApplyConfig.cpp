// STATUS: 30.0% logic/registers equal; original sinks push ebx/edi below the null/cbSize check (push esi first, pop order edi/ebx/esi) and lays the fail block inside the p14 branch - block layout/shrink-wrap not reproducible with cl flags tried (/O1, /O2 /Os) | improved from 11.3% by sign test as & 0x80000000 (js) (family sweep)
// FLAGS: /O1 /Gy
struct IRef {
  virtual unsigned long __stdcall AddRef() = 0;
  virtual unsigned long __stdcall Release() = 0;
};
void* __stdcall Lib_Alloc(unsigned int size);                                       // 0x427700
struct Engine : IRef {
  int pad[0x1f8 / 4];
  Engine();                                                                         // 0xbab3f0
  unsigned long __stdcall AddRef();
  unsigned long __stdcall Release();
  long Setup(void* a, void* b);                                                     // 0xbab44b
  static void* operator new(unsigned int size) { return Lib_Alloc(size); }
  static void operator delete(void*, int);
};
struct Config { int cbSize; int p4; void* p8; IRef* pc; int p10; void* p14; };
long Init_AllocBuffer();                                                            // 0xba8c5a
extern int g_useEngine;      // 0x1988b9c
extern int g_initDone;       // 0x1165eec
extern int g_bufParam;       // 0x1988bac
extern IRef* g_current;      // 0x1988b98
extern int g_cfgP4;          // 0x1988ba0

// FUNCTION: 00ba5d26
long __stdcall Init_ValidateAndApplyConfig(Config* c)
{
  if (!c || c->cbSize != 0x18) return 0x80070057;
  IRef* o;
  long hr;
  if (c->p8) {
    Engine* e = new Engine;
    if (!e) return 0x8007000e;
    o = e;
    o->AddRef();
    if (!c->p14) {
    invalid:
      hr = 0x80070057;
    fail:
      o->Release();
      return hr;
    }
    long r = e->Setup(c->p8, c->p14);
    if (r & 0x80000000) { hr = r; goto fail; }
    g_useEngine = 1;
  } else {
    if (!c->pc) return 0x80070057;
    g_useEngine = 0;
    o = c->pc;
    o->AddRef();
  }
  g_initDone = 1;
  if (!c->p10) goto invalid;
  g_bufParam = c->p10;
  long r2 = Init_AllocBuffer();
  if (r2 & 0x80000000) { g_bufParam = 0; hr = r2; goto fail; }
  if (g_current) g_current->Release();
  g_current = o;
  g_cfgP4 = c->p4;
  return 0;
}
