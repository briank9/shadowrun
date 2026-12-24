// STATUS: MATCH (100.0%, 234/234 bytes)
// FUNCTION: 0x004e6750
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Reads an array of 8-byte entries from a file.
// NAME: Array8_Load
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Pair8 {
  int a, b;
  Pair8();
};
struct Vec8 {
  Pair8* data;
  int count;
  __forceinline void Resize(int n) {
    if (n == count) return;
    if (n > 0) {
      Pair8* nd = new (g_allocDesc) Pair8[n];
      if (data) {
        int c = n < count ? n : count;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    count = n;
  }
};
struct SerObj {
  virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
  virtual void v10(); virtual void v14();
  virtual void v18(void* p, int sz);
};
SerObj* Vec_Resize8Byte(SerObj* obj, Vec8* v) {
  int n;
  obj->v18(&n, 4);
  v->Resize(n);
  if (n > 0) {
    obj->v18(v->data, v->count * 8);
  }
  return obj;
}
