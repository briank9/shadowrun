// STATUS: MATCH
// DOES: [Animation] Plays an animation on an object.
// NAME: sr::Object::PlayAnimation
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem {
  int d[6];
  ~Elem();
};

struct ElemVec {
  int count;
  int reserved;
  Elem* data;
  int capacity;
  ElemVec() : count(0), reserved(0), data(0), capacity(0) {}
  ~ElemVec() { delete[] data; }
};

struct Handle {
  unsigned a;
  unsigned b;
};
extern Handle g_nullHandle;

struct Sched {
  void Stub();
  bool Enqueue(Handle* h, int a2, void* p258, void* p248, ElemVec* v, float f3, float f4, int a5, int a6);
};

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();

namespace sr {
struct VTV {
  V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9)
  V4(10) V4(11) V4(12) V4(13) V4(14) V4(15)
  virtual void vf64();
  virtual void vf65();
  virtual bool vf66(Handle* h, int a2, float f3, float f4, int a5, int a6, char c7, char c8, unsigned char b9, unsigned char b10, int a11);
  V4(17) V4(18) V4(19) V4(20) V4(21) V4(22) V4(23)
  virtual void vf95();
  virtual void vf96();
  virtual void vf97();
  virtual void vf98();
  virtual void vf99();
  virtual void vf100();
  virtual void vf101();
  virtual void vf102();
  virtual void vf103();
  virtual bool vf104();
  virtual Sched* vf105();
  char pad_4[0x74];
  int f78;
  char pad_7c[0x248 - 0x7c];
  char f248[0x10];
  char f258[0xde];
  unsigned char f336;
  unsigned char f337;
};

// FUNCTION: 008e3ee0
bool VTV::vf66(Handle* h, int a2, float f3, float f4, int a5, int a6, char c7, char c8, unsigned char b9, unsigned char b10, int a11) {
  if (h->a == g_nullHandle.a && h->b == g_nullHandle.b && a2 == 0) return true;
  f336 = b9;
  if (f78 != 4) {
    vf98();
    f337 = b10;
  }
  if (vf104() || c7) {
    Sched* s = vf105();
    if (s) {
      if (c8) s->Stub();
      ElemVec v;
      return s->Enqueue(h, a2, f258, f248, &v, f3, f4, a5, a6);
    }
  }
  return false;
}
}
