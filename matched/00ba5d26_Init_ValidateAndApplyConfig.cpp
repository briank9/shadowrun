// STATUS: MATCH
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

// NOTE: both groups of failure exits matter: the engine branch returns directly, the later ones share one release block
// that falls into `done`. That keeps the release code at the first exit and the ebx/edi pushes after the argument checks.
// FUNCTION: 00ba5d26
long __stdcall Init_ValidateAndApplyConfig(Config* c)
{
  if (!c) return 0x80070057;
  if (c->cbSize != 0x18) return 0x80070057;
  IRef* o;
  long ret;
  long err;
  if (c->p8) {
    Engine* e = new Engine;
    o = e;
    if (!o) return 0x8007000e;
    o->AddRef();
    if (!c->p14) { long hr = 0x80070057; o->Release(); return hr; }
    long hr = e->Setup(c->p8, c->p14);
    if (hr < 0) { o->Release(); return hr; }
    g_useEngine = 1;
  } else if (c->pc) {
    g_useEngine = 0;
    o = c->pc;
    o->AddRef();
  } else return 0x80070057;
  g_initDone = 1;
  if (!c->p10) { err = 0x80070057; goto fail; }
  g_bufParam = c->p10;
  long hr = Init_AllocBuffer();
  if (hr < 0) { g_bufParam = 0; err = hr; goto fail; }
  if (g_current) g_current->Release();
  g_current = o;
  g_cfgP4 = c->p4;
  ret = 0;
  goto done;
fail:
  o->Release();
  ret = err;
done:
  return ret;
}
// DOES: [Library] Checks a setup structure, creates or takes over the engine object it names, sets up the buffer and makes that engine the current one.
