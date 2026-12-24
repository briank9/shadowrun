// STATUS: MATCH
// DOES: [AI] Adds a character to a squad and lets him be awake or asleep like the squad.
// NAME: gaia::Squad::AddMember
// gaia::Squad::vf4F: resolve handle +0x35c; if its vf150() is false call arg->vf148() else arg->vf14c(); then base vf4F(arg).
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Target {
  V16(0) V16(1) V16(2) V16(3) V16(4)   // 80 slots
  virtual void s80(); virtual void s81();
  virtual void vf148();   // 0x148
  virtual void vf14c();   // 0x14c
  virtual bool vf150();   // 0x150
};
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* ResolveA(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct MissCineCoreAI {
  void vf4F(Target* p);
};
struct Squad : MissCineCoreAI {
  char pad_0[0x35c];
  unsigned h;   // +0x35c
  void vf4F(Target* p);
};

// FUNCTION: 005a4ee0
void Squad::vf4F(Target* p)
{
  Target* o = ResolveA(&g_HandleTable[h & 0xffff], h);
  if (!o->vf150())
    p->vf148();
  else
    p->vf14c();
  MissCineCoreAI::vf4F(p);
}
}
