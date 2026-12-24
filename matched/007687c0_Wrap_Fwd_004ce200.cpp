// STATUS: MATCH
// DOES: [Game modes] Remembers the flag of the match with its place.
// NAME: sr::srGameTypeCTF::SetArtifact
struct HandleObj;
struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Target {
  char pad_0[0xb4];
  float x, y, z;              // +0xb4
};
struct Ref {
  Target* Resolve();          // 0x4ce200
};
struct Src {
  int pad_0;
  unsigned h;                 // +4
  char pad_8[0x20 - 8];
  int a;                      // +0x20
  int b;                      // +0x24
  char pad_28[0x60 - 0x28];
  Ref ref;                    // +0x60
};

struct Obj {
  char pad_0[0x3f2];
  bool f3f2;
  char pad_3f3[0x408 - 0x3f3];
  unsigned h;                 // +0x408
  int pad_40c;
  int a;                      // +0x410
  int b;                      // +0x414
  char pad_418[0x426 - 0x418];
  bool f426;
  char pad_427[0x430 - 0x427];
  float x, y, z;              // +0x430
  void Set(Src* s);
};

// FUNCTION: 007687c0
void Obj::Set(Src* s)
{
  if (Resolve(&g_HandleTable[h & 0xffff], h) == 0) {
    if (s == 0) {
      h = 0;
      return;
    }
    Target* t = s->ref.Resolve();
    if (t == 0)
      return;
    f3f2 = true;
    f426 = true;
    x = t->x;
    y = t->y;
    z = t->z;
  }
  if (s != 0) {
    a = s->a;
    b = s->b;
    h = s->h;
    return;
  }
  h = 0;
}
