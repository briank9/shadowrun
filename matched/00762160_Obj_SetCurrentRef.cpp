// STATUS: MATCH
// DOES: [Game modes] Remembers the artifact of the match with its place.
// NAME: sr::srGameTypeDeathMatch::SetArtifact
struct Vec3 { float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Xform { char pad_0[0xb4]; Vec3 pos; };
struct Comp { Xform* Get(); };                    // 0x4ce200
struct Src {
  int pad_0;
  unsigned ref;                                   // +0x4
  char pad_8[0x20 - 8];
  int a;                                          // +0x20
  int b;                                          // +0x24
  char pad_28[0x60 - 0x28];
  Comp comp;                                      // +0x60
};
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Thing {
  char pad_0[0x401];
  bool f401;
  char pad_402[0x415 - 0x402];
  bool f415;
  char pad_416[2];
  Vec3 pos;                                       // +0x418
  char pad_424[0x478 - 0x424];
  unsigned ref;                                   // +0x478
  int pad_47c;
  int a;                                          // +0x480
  int b;                                          // +0x484
  void SetCurrentRef(Src* s);
};

// FUNCTION: 00762160
void Thing::SetCurrentRef(Src* s) {
  if (s != 0) {
    a = s->a;
    b = s->b;
  }
  if (Resolve(&g_HandleTable[ref & 0xffff], ref) == 0) {
    if (s == 0) { ref = 0; return; }
    f401 = true;
    f415 = true;
    pos = s->comp.Get()->pos;
  }
  if (s != 0) ref = s->ref;
  else ref = 0;
}
