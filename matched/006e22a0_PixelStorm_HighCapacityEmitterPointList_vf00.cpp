// STATUS: MATCH
// DOES: [Particles] Destroys a list of emitter points, frees its array and the memory of the object if asked.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* h) throw();
struct Base { char pad[0x50]; virtual ~Base(); };
struct Plist : Base { void* buf;
  virtual ~Plist() { if (buf) Mem_FreeOrRelease(buf, g_heap); buf = 0; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); } };
// FUNCTION: 006e22a0 ??_GPlist@@UAEPAXI@Z
void Use(Plist* p) { delete p; }
Plist g_obj;
