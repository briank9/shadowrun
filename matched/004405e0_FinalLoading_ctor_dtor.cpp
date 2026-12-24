// STATUS: MATCH
// DOES: [Menus] Destroys the match loading screen.
// NAME: FinalLoading::~FinalLoading
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_strHeap;                                 // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
long __stdcall Xui_ApplyFlagsInit(long h, long flags) throw();   // 0xb8173a
long __stdcall Handle_ValidateAndFinalize(long h) throw();       // 0xb7bd38
extern int g_finalLoading;                              // DAT_011e54f8

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_strHeap); }
};

struct FinalLoading {
  virtual ~FinalLoading() throw();
  char pad_4[0x78];
  long m_hObj;                                          // +0x7c
  char pad_80[0x38];
  WS a, b, c;                                           // +0xb8
};

// FUNCTION: 004405e0
FinalLoading::~FinalLoading() throw()
{
  Xui_ApplyFlagsInit(m_hObj, -1);
  Handle_ValidateAndFinalize(m_hObj);
  g_finalLoading = 0;
}
