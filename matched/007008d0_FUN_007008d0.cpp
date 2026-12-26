// STATUS: MATCH
// DOES: [Memory] Destructor of an object with the memory at offsets 0xdc and 0x9c, or of an array of them; frees the object or array if asked.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* tag) throw();
struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
struct __declspec(align(16)) Big6fda10 {
  char pad0[0x9c];
  Buf b1;
  char pad1[0x3c];
  Buf b2;
  char pad2[0x10];
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
// FUNCTION: 007008d0 ??_EBig6fda10@@QAEPAXI@Z
void DeleteArray(Big6fda10* p) { delete[] p; }
