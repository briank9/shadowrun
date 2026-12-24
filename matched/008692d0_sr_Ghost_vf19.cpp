// STATUS: MATCH
// DOES: [Magic] Stops the smoke magic at once.
// NAME: sr::Ghost::Stop
struct Obj270 {
  char pad_0[0x270];
  bool b270;
};
struct Obj60 {
  char pad_0[0x60];
  unsigned h60;   // +0x60
  void Set(float f);   // 0x7d0d10
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Gust {
  char pad_0[0x38];
  unsigned h38;   // +0x38
  void vf19();    // 0x87c4d0
};
struct Ghost : Gust {
  void vf19();
};
}

// FUNCTION: 008692d0
void sr::Ghost::vf19()
{
  Obj60* o = (Obj60*)ResolveMid(&g_HandleTable[h38 & 0xffff], h38);
  o->Set(0.0f);
  ((Obj270*)ResolvePre(&g_HandleTable[o->h60 & 0xffff], o->h60))->b270 = false;
  Gust::vf19();
}
