// STATUS: MATCH
// DOES: [Files] Saves the AI of the world with its areas and shared timers.
// NAME: gaia::WorldAI::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);   // +0x1c
};
struct Ctx { int pad[3]; int mode; };   // +0xc

struct Obj { void Ser(Stream* s, Ctx* c); };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Field { void Ser(Stream* s); int pad[12]; };   // 0x30
struct Cfg { char pad[0x20]; char flag; };
extern Cfg* g_cfg;
struct Peer { char pad[0xd8]; int v; };
extern Peer* g_peer;

namespace gaia {
struct AI {
  void vf02(Stream* s, Ctx* c);
};
struct WorldAI : AI {
  int pad_0;
  int f_4;
  char pad_8[0x200 - 8];
  unsigned* begin;   // +0x200
  unsigned* end;     // +0x204
  char pad_208[8];
  Field fields[8];   // +0x210
  Field extra;       // +0x390
  void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 005bbb90
void WorldAI::vf02(Stream* s, Ctx* c) {
  AI::vf02(s, c);
  if (c->mode <= 0) {
    unsigned n = !begin ? 0 : (unsigned short)(end - begin);
    s->Write(&n, 2);
    for (unsigned* p = begin; p != end; ++p)
      Resolve(&g_HandleTable[*p & 0xffff], *p)->Ser(s, c);
    if (g_cfg->flag) {
      extra.Ser(s);
      for (int i = 0; i < 8; i++)
        fields[i].Ser(s);
    }
    if (g_peer)
      g_peer->v = f_4;
  }
}
}
