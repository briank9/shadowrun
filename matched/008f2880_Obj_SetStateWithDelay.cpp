// STATUS: MATCH
// DOES: [Camera] Switches to the view from the eyes of the character.
// NAME: sr::CameraManager::SwitchToFirstPerson
struct Ent;
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Ent* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 {
  float x, y, z;
  Vec3() {}
  __forceinline Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  __forceinline void Set(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline Vec3& operator=(const Vec3& o) { Set(o.x, o.y, o.z); return *this; }
};

struct Ent {
  char pad_0[0x11c];
  unsigned handle;      // +0x11c
  char pad_120[0xf9c - 0x120];
  int mode;             // +0xf9c
};

struct Obj {
  char pad_0[0xc];
  unsigned handle;      // +0xc
  char pad_10[0xac - 0x10];
  Vec3 cur;             // +0xac
  Vec3 saved;           // +0xb8
  char pad_c4[0xd0 - 0xc4];
  bool active;          // +0xd0
  bool flag;            // +0xd1
  char pad_d2[0x15c - 0xd2];
  int state;            // +0x15c
  int subState;         // +0x160
  char pad_164[0x194 - 0x164];
  float delay;          // +0x194
  char pad_198[0x1a0 - 0x198];
  float defDelay;       // +0x1a0
  void SetStateWithDelay(bool on, float d);
};

// FUNCTION: 008f2880
void Obj::SetStateWithDelay(bool on, float d)
{
  Ent* e = ResolveMid(&g_HandleTable[handle & 0xffff], handle);
  Ent* o = ResolvePre(&g_HandleTable[e->handle & 0xffff], e->handle);
  if (on) {
    if (state != 1) {
      state = 1;
      subState = 3;
      if (d > 0.0f) delay = d;
      else delay = defDelay;
    }
  } else {
    active = true;
    flag = false;
    if (o) o->mode = 2;
    cur = Vec3(saved.x, saved.y, saved.z);
  }
}
