// STATUS: MATCH
// DOES: [Animation] Updates the animation of a character only when he can be seen, is near a player of this machine or must be updated.
// NAME: sr::Biped::UpdateAnimationIfNeeded
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Handle {
  unsigned h;
  __forceinline void* Get() const { return ResolvePre(&g_HandleTable[h & 0xffff], h); }
  __forceinline void* GetMid() const { return ResolveMid(&g_HandleTable[h & 0xffff], h); }
};

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LengthSq() const { return x * x + y * y + z * z; }
};
struct Positioned {
  char pad_0[0xb4];
  Vec3 pos;
};

struct Slot {
  char pad_0[0x108];
  int count;
  int pad_10c;
  Handle* handles;
};
struct SlotTable {
  Slot* GetSlotValue(const int* key);
};
extern SlotTable* g_slotTable;

struct Clock { char pad[0x40]; double time; };
extern Clock* g_clock2;
struct Game { char pad[0x1e8]; bool flag; };
extern Game* g_game;

struct Ctrl { void Update(); };

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
struct Biped {
  V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8) V4(9)
  V4(10) V4(11) V4(12) V4(13) V4(14) V4(15) V4(16) V4(17) V4(18) V4(19)
  V4(20) V4(21) V4(22) V4(23) V4(24) V4(25) V4(26) V4(27) V4(28) V4(29)
  V4(30) V4(31) V4(32) V4(33) V4(34)
  virtual void vf140();
  char pad4[0x1c - 4];
  Handle model;
  char pad20[0x60 - 0x20];
  Handle self;
  char pad64[0x78 - 0x64];
  int state;
  char pad7c[0x23c - 0x7c];
  Ctrl* ctrl23c;
  char pad240[0x350 - 0x240];
  bool force;
  char pad351[0x354 - 0x351];
  Handle* transitions;
  int field358;
  Handle* actions;
  int field360, index;
  char pad368[0x7f8 - 0x368];
  Ctrl* ctrl7f8;
  Handle* secondary;
  char pad800[0x804 - 0x800];
  bool blend;
  bool update805;
  char pad806[0xdec - 0x806];
  bool visible;

  bool Visibility_CheckCondition(void* a, void* busyA, void* b, bool checkDist);
  void Blend(void* model, float t);
};

// FUNCTION: 0096b3f0
void Ai_CheckVisibilityAndDistance(Biped* b)
{
  b->vf140();
  bool vis = false;
  void* a = b->actions[b->index].Get();
  void* s = b->secondary[b->index].Get();
  void* t = b->transitions[b->index].Get();
  if (b->Visibility_CheckCondition(a, s, t, true)) vis = true;
  if (b->state == 4) vis = true;
  if (b->visible) vis = true;
  if (g_game->flag) vis = true;
  for (int i = 0; i < 4; i++) {
    int key = i;
    Slot* sl = g_slotTable->GetSlotValue(&key);
    if (sl && sl->count > 0) {
      Positioned* o = (Positioned*)sl->handles[0].Get();
      if (o) {
        Vec3 p(o->pos);
        Positioned* me = (Positioned*)b->self.GetMid();
        Vec3 q(me->pos);
        const Vec3& d = p - q;
        if (d.LengthSq() < 100.0) vis = true;
      }
    }
  }
  if (b->force || vis) {
    if (b->blend) {
      b->ctrl23c->Update();
      double tm = g_clock2->time;
      b->Blend(b->model.GetMid(), (float)tm);
    }
    if (b->update805) b->ctrl7f8->Update();
  }
}
