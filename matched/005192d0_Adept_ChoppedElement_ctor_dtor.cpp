// STATUS: MATCH
// DOES: [Rendering] Destroys a severed body part.
// NAME: Adept::ChoppedElement::~ChoppedElement
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Obj { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Buf {
  unsigned* data; int count;
  ~Buf() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
};

namespace Adept {
struct ChoppedElement {
  virtual ~ChoppedElement();
  char pad_4[0x14c];
};
struct Shape : ChoppedElement {
  Buf a;   // 0x150
  Buf h;   // 0x158
  virtual ~Shape();
};
}

// FUNCTION: 005192d0
Adept::Shape::~Shape() {
  for (int i = 0; i < h.count; i++) {
    unsigned* p = &h.data[i];
    Obj* o = Resolve(&g_HandleTable[*p & 0xffff], *p);
    if (o) o->v07();
  }
}
