// STATUS: MATCH
// DOES: [AI] Turns on the behaviour of a group of bots that defends an area when that is its task in a running round.
// NAME: sr::teamp_defend::GetDesire
struct Obj {
  char pad_0[0x208];
  int state;
  int CountNotMatching(int a);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Game {
  virtual void v0();
};
extern Game* g_Game;
typedef bool (__thiscall* BoolFn)(Game*);

__forceinline Obj* Resolve(const unsigned& h) {
  volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct teamp_defend {
  virtual void v0();
  char pad_4[0x28];
  float value;
  char pad_30[0x10];
  unsigned handle;
  float vf3B();
};

// FUNCTION: 0084db90
float teamp_defend::vf3B() {
  Obj* o = Resolve(handle);
  if (o->CountNotMatching(1) != 0 && ((BoolFn)(*(void***)g_Game)[0x1a8 / 4])(g_Game)) {
    switch (o->state) {
    case 6: case 7: case 8: case 9:
      return value;
    }
  }
  return 0.0f;
}
