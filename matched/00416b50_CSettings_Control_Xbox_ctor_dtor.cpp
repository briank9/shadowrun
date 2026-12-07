// STATUS: MATCH
// CSettings_Control_Xbox::ctor_dtor (00416b50): destroy helper: non-virtual dtor call + UI-heap free when non-null;
// returns 0.
extern void* g_uiHeap;                                 // DAT_011e18b8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Member { ~Member() throw(); };
struct CSettings_Control_Xbox;
extern CSettings_Control_Xbox* g_settingsControl;     // DAT_011e73e0
struct CSettings_Control_Xbox {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_uiHeap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  CSettings_Control_Xbox() {}
  virtual ~CSettings_Control_Xbox() { g_settingsControl = 0; }
  char pad_4[0x70];
  Member m;                                            // +0x74
};

// FUNCTION: 00416b50
int __stdcall CSettings_Destroy(CSettings_Control_Xbox* p) {
  if (p) {
    p->CSettings_Control_Xbox::~CSettings_Control_Xbox();
    CSettings_Control_Xbox::operator delete(p);
  }
  return 0;
}
