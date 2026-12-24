// STATUS: 79.2% body, registers and block order right; the original also pushes ebx/edi only after the argument checks and keeps a second mov eax,0x80070057 at the end (9 rows)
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
  long ret;
  if (!c) { ret = 0x80070057; goto done; }
  if (c->cbSize != 0x18) return 0x80070057;
  IRef* o;
  if (c->p8) {
    Engine* e = new Engine;
    o = e;
    if (!o) return 0x8007000e;
    o->AddRef();
    if (!c->p14) { long hr = 0x80070057; o->Release(); return hr; }
    long hr = e->Setup(c->p8, c->p14);
    if (hr < 0) { o->Release(); return hr; }
    g_useEngine = 1;
  } else {
    if (!c->pc) return 0x80070057;
    g_useEngine = 0;
    o = c->pc;
    o->AddRef();
  }
  g_initDone = 1;
  if (!c->p10) { o->Release(); return 0x80070057; }
  g_bufParam = c->p10;
  long hr = Init_AllocBuffer();
  if (hr < 0) { g_bufParam = 0; o->Release(); return hr; }
  if (g_current) g_current->Release();
  g_current = o;
  g_cfgP4 = c->p4;
  ret = 0;
done:
  return ret;
}
// DOES: [Library] Checks a setup structure, creates or takes over the engine object it names, sets up the buffer and makes that engine the current one.
