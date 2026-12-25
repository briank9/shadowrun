// STATUS: MATCH
// DOES: [Core] Destroys two global objects at shutdown, the first one with the memory that it holds, and sets both pointers to null.
// Global_ReleaseSingleton_1942130: free the global buffer holder (its buffer first) and delete the global object.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Holder {
  void* buf;
  ~Holder() { if (buf) Mem_FreeOrRelease(buf, g_heap); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Obj { virtual ~Obj(); };
extern Holder* g_holder;                               // DAT_01942130
extern Obj* g_obj;                                     // DAT_01942134

// FUNCTION: 006cfe70
void Global_ReleaseSingleton() {
  delete g_holder;
  g_holder = 0;
  delete g_obj;
  g_obj = 0;
}
