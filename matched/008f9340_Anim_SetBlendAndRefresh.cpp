// STATUS: MATCH
// DOES: [Camera] Switches to the second view from outside.
// NAME: sr::CameraManager::SwitchToSecondOutsideView
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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

struct Obj {
  char pad_0[0x11c];
  unsigned h11c;
  char pad_120[0xf9c - 0x120];
  int state;
};

struct Hnd {
  unsigned h;
  __forceinline Obj* Get() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); }
};

struct Anim {
  char pad_0[0xc];
  Hnd h;
  char pad_10[0xd0 - 0x10];
  bool bd0;
  bool bd1;
  char pad_d2[0x158 - 0xd2];
  float blend;
  int mode;
  char pad_160[0x194 - 0x160];
  float time;
  char pad_198[0x1a4 - 0x198];
  float defTime;
  void Apply(Obj* o);
  void Update();
  void SetBlendAndRefresh(bool b, float t);
};

// FUNCTION: 008f9340
void Anim::SetBlendAndRefresh(bool b, float t) {
  bd0 = false;
  bd1 = true;
  Obj* owner = h.Get();
  Obj* o = ResolvePre(&g_HandleTable[owner->h11c & 0xffff], owner->h11c);
  if (o)
    o->state = 4;
  if (b) {
    mode = 2;
    blend = 0.0f;
    if (t > 0.0f)
      time = t;
    else
      time = defTime;
  } else {
    blend = 1.0f;
  }
  Apply(o);
  Update();
}
