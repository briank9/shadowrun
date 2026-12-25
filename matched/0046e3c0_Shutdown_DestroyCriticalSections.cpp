// STATUS: MATCH
// DOES: [Core] Destroys the five critical sections and the manager object of the object system at shutdown.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct CriticalSection {
  ~CriticalSection() throw();
  static void* operator new(unsigned size);
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Manager { virtual ~Manager(); };
extern CriticalSection* g_sections[5];
extern Manager* g_manager;

// FUNCTION: 0046e3c0
void Shutdown_DestroyCriticalSections() {
  for (int i = 0; i < 5; ++i) {
    delete g_sections[i];
    g_sections[i] = 0;
  }
  delete g_manager;
  g_manager = 0;
}
