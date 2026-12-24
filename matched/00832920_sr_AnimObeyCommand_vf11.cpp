// STATUS: MATCH
// DOES: [AI] Per-frame update of the order "play an animation": starts the named animation and ends when it is over, unless it repeats.
// NAME: sr::AnimObeyCommand::Update
#define V1(n) virtual void n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
#define V100(n) V10(n##0) V10(n##1) V10(n##2) V10(n##3) V10(n##4) V10(n##5) V10(n##6) V10(n##7) V10(n##8) V10(n##9)

struct HandleObj {
  V100(s)
  V1(t0)
  virtual bool CanPlay(void* anim, int a);   // +0x194
  virtual void Play(void* anim, int a, float f1, float f2, int b, bool c, bool d, bool e, bool f, int g, bool h); // +0x198
  V1(t1)
  virtual bool IsDone();   // +0x1a0
};

struct HandleEntry { HandleObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HandleObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HandleObj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern const float kMinusOne;

struct Owner { char pad[0x10]; unsigned h; };
struct Actor { char pad[0x1d8]; Owner* owner; };
struct CmdState { char pad[0x48]; bool start; bool done; };

struct AnimObeyCommand {
  void* vt;
  char pad_4[0xc];
  char anim[8];    // +0x10
  bool b18;        // +0x18
  bool b19;        // +0x19
  char pad_1a[2];
  int field_1c;    // +0x1c
  void vf11(Actor* actor, CmdState* st);
};

// FUNCTION: 00832920
void AnimObeyCommand::vf11(Actor* actor, CmdState* st)
{
  unsigned* ph = &actor->owner->h;
  HandleObj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (st->start) {
    if (o->CanPlay(anim, 0))
      o->Play(anim, 0, kMinusOne, kMinusOne, field_1c, b18, true, true, true, 0, b19);
    st->start = false;
    return;
  }
  if (o->IsDone() && !b18)
    st->done = true;
}
