// STATUS: MATCH
// DOES: [Files] Saves a mission with the ids of its scripts, encounters and triggers and with its areas.
// NAME: gaia::gaiaMission::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Obj {
  void Serialize_WriteRange(Stream* s, Info* info);    // 0x46e150
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_handleTable[];

static __forceinline Obj* ResolveMid(volatile HandleEntry* q, const unsigned& h) {
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

template<class T> struct Vec {
  int al; T* first; T* last; T* cap;
  T* begin() { return first; } T* end() { return last; }
  int Count() const { return first == 0 ? 0 : (unsigned short)(last - first); }
  int size() const { return first == 0 ? 0 : last - first; }
};
static __forceinline void ForEach(unsigned* it, unsigned* e, Stream* s, Info* info) {
  for (; it != e; ++it)
    ResolveMid(&g_handleTable[*it & 0xffff], *it)->Serialize_WriteRange(s, info);
}
struct Rec8 { int a, b; };
struct Rec16 { Rec8 r; int c; int d; };

namespace Adept {
struct Mission {
  char pad_0[0x70];
  void vf02(Stream* s, Info* info);                    // 0x51c0b0
};
}

namespace gaia {
struct gaiaMission : Adept::Mission {
  Vec<Rec16> v70;                              // +0x70
  int x80;                                             // +0x80
  int x84;                                             // +0x84
  int x88;                                             // +0x88
  char x8c;                                            // +0x8c
  char pad_8d[0xb0 - 0x8d];
  Vec<Rec8> vb0;                               // +0xb0
  Vec<Rec8> vc0;                               // +0xc0
  Vec<unsigned> lists[8];                      // +0xd0
  char pad_150[4];
  Vec<Rec8> v154;                              // +0x154
  char pad_164[4];
  Rec8 x168;                                           // +0x168
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 0058d740
void gaiaMission::vf02(Stream* s, Info* info) {
  Adept::Mission::vf02(s, info);
  if (info->version > 0)
    return;
  s->Serialize(&x168, 8);
  unsigned short n = v154.Count();
  s->Serialize(&n, 2);
  for (Rec8* it = v154.begin(); it != v154.end(); ++it)
    s->Serialize(&*it, 8);
  n = v70.Count();
  s->Serialize(&n, 2);
  for (Rec16* it = v70.begin(); it != v70.end(); ++it) {
    s->Serialize(&it->r, 8);
    s->Serialize(&it->c, 4);
  }
  n = 0;
  for (int i = 0; i < 8; i++)
    n += lists[i].size();
  s->Serialize(&n, 2);
  for (int i = 0; i < 8; i++) {
    unsigned* it = lists[i].first;
    unsigned* e = lists[i].last;
    for (; it != e; ++it)
      ResolveMid(&g_handleTable[*it & 0xffff], *it)->Serialize_WriteRange(s, info);
  }
  n = vc0.Count();
  s->Serialize(&n, 2);
  for (Rec8* it = vc0.begin(); it != vc0.end(); ++it)
    s->Serialize(&*it, 8);
  int m = vb0.Count();
  s->Serialize(&m, 2);
  for (Rec8* it = vb0.begin(); it != vb0.end(); ++it)
    s->Serialize(&*it, 8);
  s->Serialize(&x84, 4);
  s->Serialize(&x88, 4);
  s->Serialize(&x8c, 1);
}
}
