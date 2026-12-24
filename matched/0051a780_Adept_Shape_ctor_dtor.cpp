// STATUS: MATCH
// DOES: [Rendering] Destroys a rigid model.
// NAME: Adept::Shape::~Shape
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Obj { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct TableRef {
  unsigned h;
  ~TableRef();
};

struct Buf {
  unsigned* data; int count;
  ~Buf() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
};
struct RefArr {
  TableRef* data; int capacity;
  ~RefArr() { delete[] data; }
};

namespace Adept {
struct ShapeBase {
  virtual ~ShapeBase();
  char pad_4[0x14c];
};
struct Shape : ShapeBase {
  Buf a;        // 0x150
  RefArr r;     // 0x158
  Buf b;        // 0x160
  virtual ~Shape();
  void vf13();
};
}

// FUNCTION: 0051a780
Adept::Shape::~Shape() {
  int n = a.count;
  for (unsigned short i = 0; i < (unsigned short)n; i++) {
    unsigned* p = &a.data[i];
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (o) o->v07();
  }
  vf13();
}
