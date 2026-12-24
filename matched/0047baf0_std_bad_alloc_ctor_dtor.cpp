// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Reads the entry of a resource record from the table of contents of a package.
// NAME: ResourceRecord_ReadEntry
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap_1268e30;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream* Read(void* dst, int n);
  virtual void v7();
  virtual void ReadSwap(void* dst, int n, int elem);
};

struct Obj {
  int f0;
  int f4;
  int f8, fc, f10, f14;
  int f18;
  int a;      // 0x1c
  int flags;  // 0x20
  int f24;
  __int64 b;  // 0x28
  int mode;   // 0x30
  unsigned short len; // 0x34
  char data[2];       // 0x36
  Obj() { f8 = 0; fc = 0; f10 = 0; f14 = 0; f0 = 0; f18 = 0; f24 = 0; }
  static void* Alloc(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap_1268e30);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void* operator new(unsigned int, void* p) { return p; }
};

// FUNCTION: 0047baf0
Obj* Obj_Load(bool swap, Stream* s)
{
  unsigned short len;
  int flags;
  int a;
  __int64 b;
  if (swap) {
    s->ReadSwap(&a, 4, 4);
    s->ReadSwap(&flags, 4, 4);
    s->ReadSwap(&b, 8, 8);
    s->ReadSwap(&len, 2, 2);
    s->Read(&swap, 1);
  } else {
    s->Read(&a, 4)->Read(&flags, 4);
    s->Read(&b, 8)->Read(&len, 2)->Read(&swap, 1);
  }
  if (flags & 0xf) return 0;
  Obj* o = new (Obj::Alloc(len + 0x38)) Obj;
  o->a = a;
  o->flags = flags;
  o->mode = swap;
  o->b = b;
  o->len = len;
  if (len) s->Read(o->data, len);
  o->data[len] = 0;
  return o;
}
