// STATUS: MATCH
// NAME: CSettings_Control_Xbox::DeletingDestructor
// DOES: [Menus] Destroys an object of the class CSettings_Control_Xbox and frees its memory if asked to: sets the vtable, clears a global pointer, destroys the part at offset 0x74 and frees the memory.
// CSettings_Control_Xbox::ctor_dtor (004132f0): scalar deleting destructor: clear the singleton, destroy the member
// at +0x74, free with the UI heap.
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

// FUNCTION: 004132f0 ??_GCSettings_Control_Xbox@@UAEPAXI@Z
CSettings_Control_Xbox* f() { return new (0) CSettings_Control_Xbox; }
