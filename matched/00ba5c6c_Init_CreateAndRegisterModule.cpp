// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Starts the menu drawing on the graphics device of the program; needs the function that loads textures.
// NAME: XuiRenderInitSharedWithLoader
void* __stdcall Mem_AllocWithFloatConst(unsigned size);   // 0x427700
void __stdcall SafeFree_Object(void* p);                 // 0x427720

struct Module {
  int pad[0x7f];
  Module* Init();                       // 0xbab3f0
  void Destroy();                       // 0xbab048
  virtual long __stdcall AddRef();
  virtual long __stdcall Release();
  int SetChild(int a, int b);           // 0xbab44b
};

int __stdcall Init_AllocAndInitBuffer2580();   // 0xba8c5a
extern int g_modParam;      // 0x1988bac
extern Module* g_module;    // 0x1988b98
extern int g_modReady;      // 0x1988b9c
extern int g_modFlag;       // 0x1165eec

// FUNCTION: 00ba5c6c
int __stdcall Init_CreateAndRegisterModule(int a, int b, int param)
{
  if (param == 0)
    return 0x80070057;
  void* mem = Mem_AllocWithFloatConst(0x1fc);
  Module* m;
  if (mem != 0)
    m = ((Module*)mem)->Init();
  else
    m = 0;
  if (m == 0)
    return 0x8007000e;
  if (a != 0) {
    if (b == 0) {
      int hr = 0x80070057;
      m->Destroy();
      SafeFree_Object(m);
      return hr;
    }
    int hr = m->SetChild(a, b);
    if (hr < 0) {
      m->Destroy();
      SafeFree_Object(m);
      return hr;
    }
  }
  g_modParam = param;
  int hr = Init_AllocAndInitBuffer2580();
  if (hr < 0) {
    g_modParam = 0;
    m->Destroy();
    SafeFree_Object(m);
    return hr;
  }
  m->AddRef();
  if (g_module != 0)
    g_module->Release();
  g_modReady = 1;
  g_modFlag = 1;
  g_module = m;
  return 0;
}
