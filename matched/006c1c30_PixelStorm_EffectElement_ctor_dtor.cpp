// STATUS: MATCH
// DOES: [Effects] Destroys the graphics part of an effect with all its layers.
// NAME: PixelStorm::EffectElement::~EffectElement
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void V();                                   // +0x1c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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
__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HArray {
  unsigned* data;
  int count;
  ~HArray() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

namespace Adept {
struct Element5455d0 {
  virtual ~Element5455d0();
  int pad[0x2f];
};
}
namespace PixelStorm {
struct EffectElement : Adept::Element5455d0 {
  HArray handles;       // 0xc0
  int pad_c8[2];
  unsigned h;           // 0xd0
  virtual ~EffectElement();
};
// FUNCTION: 006c1c30 ??1EffectElement@PixelStorm@@UAE@XZ
EffectElement::~EffectElement()
{
  int n = handles.count;
  for (int i = 0; i < n; i++) {
    unsigned* ph = &handles.data[i];
    Obj* o = ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->V();
  }
  Obj* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
  if (o) o->V();
}
}
