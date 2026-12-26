// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /GS-
// DOES: [UI] Starts the menu library: takes over the settings of the program, creates handle table, memory and locks and registers the 31 standard classes; 1 when it runs already.
// NAME: XuiInit
// XuiInit: validate the init params, set globals, alloc TLS, create the buffers, then run 31 class registrations.
typedef long HRESULT;
struct XUIInitParams { unsigned long cbSize; unsigned long dwFlags; unsigned long dwExtra; };
extern "C" __declspec(dllimport) unsigned long __stdcall TlsAlloc();
extern int g_xuiInitDone;      // 0x198729c
extern unsigned long g_xuiFlags;   // 0x1987298
extern unsigned long g_xuiExtra;   // 0x19872a4
extern unsigned long g_xuiTls;     // 0x1165e98
struct DBuf { HRESULT Alloc(); };
struct CBuf { HRESULT Alloc(); };
struct Arr2D { HRESULT Allocate(int n, int sz); };
extern DBuf g_dbuf;   // 0x19872c8
extern CBuf g_cbuf;   // 0x19872a8
extern Arr2D g_arr;   // 0x19872b4
HRESULT Reg00();
HRESULT Reg01();
HRESULT Reg02();
HRESULT Reg03();
HRESULT Reg04();
HRESULT Reg05();
HRESULT Reg06();
HRESULT Reg07();
HRESULT Reg08();
HRESULT Reg09();
HRESULT Reg10();
HRESULT Reg11();
HRESULT Reg12();
HRESULT Reg13();
HRESULT Reg14();
HRESULT Reg15();
HRESULT Reg16();
HRESULT Reg17();
HRESULT Reg18();
HRESULT Reg19();
HRESULT Reg20();
HRESULT Reg21();
HRESULT Reg22();
HRESULT Reg23();
HRESULT Reg24();
HRESULT Reg25();
HRESULT Reg26();
HRESULT Reg27();
HRESULT Reg28();
HRESULT Reg29();
HRESULT Reg30();
void Xui_Finish();
HRESULT Subsystem_Initialize();
void Xui_ShutdownAndUnregisterAll();
typedef HRESULT (*RegFn)();

// FUNCTION: 00b7db4e
HRESULT __stdcall XuiInit(const XUIInitParams* p) {
  if (p && p->cbSize > 0xc) return 0x8000ffff;
  if (g_xuiInitDone) return 1;
  if (p) {
    if (p->cbSize >= 0xc) g_xuiExtra = p->dwExtra;
    else g_xuiExtra = 0;
    g_xuiFlags = p->dwFlags;
  }
  g_xuiInitDone = 1;
  g_xuiTls = TlsAlloc();
  HRESULT hr = g_dbuf.Alloc();
  if (hr >= 0) {
    hr = g_cbuf.Alloc();
    if (hr >= 0) {
      hr = g_arr.Allocate(0x300, 0x24);
      if (hr >= 0) {
        RegFn fns[31] = {
    Reg00, Reg01, Reg02, Reg03, Reg04, Reg05, Reg06, Reg07,
    Reg08, Reg09, Reg10, Reg11, Reg12, Reg13, Reg14, Reg15,
    Reg16, Reg17, Reg18, Reg19, Reg20, Reg21, Reg22, Reg23,
    Reg24, Reg25, Reg26, Reg27, Reg28, Reg29, Reg30 };
        unsigned i;
        for (i = 0; i < 31; i++) {
          hr = fns[i]();
          if (hr < 0) goto fail;
        }
        Xui_Finish();
        hr = Subsystem_Initialize();
      }
    }
  }
fail:
  if (hr < 0) Xui_ShutdownAndUnregisterAll();
  return hr;
}
