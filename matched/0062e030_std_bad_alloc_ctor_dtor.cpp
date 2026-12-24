// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads the material note of a physics shape.
// NAME: HavokShape_LoadMaterialNote
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_tag_11e86d8;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream* Read(void* dst, int n);
};
struct Hd { unsigned a, b; };
extern Hd g_hd_1277b08;
struct HdM { unsigned a, b; HdM() : a(0), b(0) {} };
struct Rec {
  HdM h;
  short s8;
  struct C3 { int v; C3():v(3){} } c;
  char b10, b11, b12;
  int pad14;
  Rec() : b10(0), b11(0), b12(0) { *(Hd*)&h = g_hd_1277b08; s8 = 0; }
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_tag_11e86d8);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void*, int);
};
struct Owner { char pad_0[8]; Rec* rec; };

// FUNCTION: 0062e030
void ReadRec(Stream* s, Owner* o)
{
  bool has;
  s->Read(&has, 1);
  if (has) {
  Rec* r = new Rec;
  o->rec = r;
  s->Read(&r->b10, 1);
  s->Read(&r->h, 8);
  s->Read(&r->b11, 1);
  s->Read(&r->s8, 2);
  s->Read(&r->b12, 1);
  s->Read(&r->c.v, 4);
  } else o->rec = 0;
}
