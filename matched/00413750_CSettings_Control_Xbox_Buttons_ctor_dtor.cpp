// STATUS: MATCH
// DOES: [Core] Deleting destructor: sets the vtable, clears a global pointer, destroys the part at offset 0x58 and frees the memory if asked to.
// CSettings_Control_Xbox_Buttons::ctor_dtor (00413750): scalar deleting destructor: clear the singleton, destroy the
// member at +0x58, free with the UI heap when bit 0 of the flag is set.
extern void* g_uiHeap;                                 // DAT_011e18b8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Member { ~Member() throw(); };
struct CSettings_Control_Xbox_Buttons;
extern CSettings_Control_Xbox_Buttons* g_settingsButtons;     // DAT_011e7800
struct CSettings_Control_Xbox_Buttons {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_uiHeap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  CSettings_Control_Xbox_Buttons() {}
  virtual ~CSettings_Control_Xbox_Buttons() { g_settingsButtons = 0; }
  char pad_4[0x54];
  Member m;                                            // +0x58
};

// FUNCTION: 00413750 ??_GCSettings_Control_Xbox_Buttons@@UAEPAXI@Z
CSettings_Control_Xbox_Buttons* f() { return new (0) CSettings_Control_Xbox_Buttons; }
