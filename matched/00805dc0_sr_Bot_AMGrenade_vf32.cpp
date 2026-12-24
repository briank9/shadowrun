// STATUS: MATCH
// DOES: [AI] A bot aims an anti-magic grenade at a point or at where its target will be in two seconds, and throws it after a moment.
// NAME: sr::Bot_AMGrenade::Update
extern const float k_FloatMax;     // FLT_MAX literal at 0xf1b990

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  Vec3& operator=(const Vec3& o) { x=o.x; y=o.y; z=o.z; return *this; }
  bool operator!=(const Vec3& o) const { return (double)x != (double)o.x || (double)y != (double)o.y || (double)z != (double)o.z; }
};

struct Vec4 {
  float x, y, z, w;
  void Set(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};

struct Frame { float axes[9]; Vec3 pos; };
struct Actor {
  char pad_0[0xe0];
  Frame a, b;
  char pad140[0xc];
  Vec3 velocity;
  float height;
  char pad15c[0x444-0x15c];
  bool flag444;
  bool Getter_Flag0x442();
  const Frame& GetFrame() { return Getter_Flag0x442() || flag444 ? a : b; }
};
struct Timer { bool CheckDeadline(); };
struct Owner {
  char pad[0x100];
  Vec3 pos;
  char pad10c[0x326-0x10c];
  bool flag326;
};
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
struct Obj {
  V16(v0) V16(v1) V16(v2) V16(v3) V16(v4) V16(v5) V16(v6) V4(v7)
  virtual Frame* GetFrame();
  V4(v8) virtual void v121();
  virtual void Update(const Vec3&);
  virtual void v123();
  V16(v9) V4(va) V4(vb)
  virtual void v148(); virtual void v149();
  virtual Actor* GetActor();
  char pad_8[0x28];
  double time;
  char pad_38[0x44];
  Vec3 pos;
  char pad_88[0x180-0x88];
  Timer* timer;
  char pad_184[0x1d8-0x184];
  Owner* owner;
  char pad_1dc[0x218-0x1dc];
  Vec4 target;
  bool CanTriggerByMode(unsigned);
  bool CheckDistanceThreshold(Vec3&);
  Vec3 GetPos() const { return pos; }
};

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

namespace gaia {
struct State_nullLower {
  V16(t0) V16(t1) V16(t2) V4(t3) V4(t4)
  virtual void t56();
  virtual unsigned GetMode();
  char pad_4[0x1c];
  unsigned field_20;
  void vf32();
};
}
#undef V4
#undef V16

inline const Vec3& InvalidPos() {
  static Vec3 kInvalid(k_FloatMax, k_FloatMax, k_FloatMax);
  return kInvalid;
}
namespace sr {
struct Bot_AMGrenade : gaia::State_nullLower {
  char pad_24[0x24];
  float field_48;
  bool field_4c;
  float field_50;
  bool vf32();
};

// FUNCTION: 00805dc0
bool Bot_AMGrenade::vf32() {
  gaia::State_nullLower::vf32();
  Obj* o = Resolve(&g_HandleTable[field_20 & 0xffff], field_20);
  Actor* a = o->GetActor();
  if (!a && !(o->CanTriggerByMode(GetMode()) && o->GetPos() != InvalidPos()))
    return false;
  Vec3 pos;
  if (o->CanTriggerByMode(GetMode()) && o->GetPos() != InvalidPos()) {
    pos = o->GetPos();
  } else if (o->timer->CheckDeadline()) {
    pos = o->GetFrame()->pos;
  } else {
    Vec3 p;
    p = a->GetFrame().pos;
    p.y -= a->height;
    p.x += a->velocity.x * 2.0f;
    p.y += a->velocity.y * 2.0f;
    p.z += a->velocity.z * 2.0f;
    pos = p - o->owner->pos;
  }
  o->target.Set(pos);
  o->target.w = 0.5f;
  if (field_50 == 0.0f) {
    field_50 = (float)o->time;
  } else if (field_50 + 1.5f < (float)o->time) {
    o->owner->flag326 = true;
    float now = (float)o->time;
    field_4c = false;
    field_48 = now;
  }
  Vec3 v;
  if (o->CheckDistanceThreshold(v)) o->Update(v);
  return true;
}
}
