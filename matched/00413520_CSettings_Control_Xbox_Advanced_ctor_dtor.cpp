// STATUS: MATCH
// NAME: CSettings_Control_Xbox_Advanced::DeletingDestructor
// DOES: [Menus] Destroys an object of the class CSettings_Control_Xbox_Advanced and frees its memory if asked to: sets the vtable, clears a global pointer, destroys the part at offset 0x6c and frees the memory.
// CSettings_Control_Xbox_Advanced::ctor_dtor (00413520): scalar deleting destructor: clear the singleton, destroy the
// member at +0x6c, free with the UI heap when bit 0 of the flag is set.
extern void* g_uiHeap;                                 // DAT_011e18b8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Member { ~Member() throw(); };
struct CSettings_Control_Xbox_Advanced;
extern CSettings_Control_Xbox_Advanced* g_settingsAdvanced;   // DAT_011e75f0
struct CSettings_Control_Xbox_Advanced {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_uiHeap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  CSettings_Control_Xbox_Advanced() {}
  virtual ~CSettings_Control_Xbox_Advanced() { g_settingsAdvanced = 0; }
  char pad_4[0x68];
  Member m;                                            // +0x6c
};

// FUNCTION: 00413520 ??_GCSettings_Control_Xbox_Advanced@@UAEPAXI@Z
CSettings_Control_Xbox_Advanced* f() { return new (0) CSettings_Control_Xbox_Advanced; }
