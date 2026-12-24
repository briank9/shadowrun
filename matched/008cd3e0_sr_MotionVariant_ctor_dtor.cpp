// STATUS: MATCH
// DOES: [Animation] Destroys random variations of a movement.
// NAME: sr::MotionVariant::~MotionVariant
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

static __forceinline Target* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj;
  unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct HArr {
  unsigned* data;
  int capacity;
  ~HArr() {
    if (data) Mem_FreeOrRelease(data, g_heap);
  }
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      data = 0;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

namespace sr {

struct MotionBase {
  virtual ~MotionBase();
  char pad_4[0x18];
};

struct MotionVariant : MotionBase {
  HArr handles;
  virtual ~MotionVariant();
};

// FUNCTION: 008cd3e0
MotionVariant::~MotionVariant() {
  for (int i = 1; i < 8; i++) {
    unsigned* ph = &handles.data[i];
    Target* t = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (t) t->Release();
  }
  handles.Resize(0);
}

}
