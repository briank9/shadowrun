// STATUS: 79.4% SSE2 scheduling: original hoists zero (xorps xmm3) first and (double)dt late before jb; ours the reverse, shifting xmm roles
// DOES: [Animation] Updates a character's animation values each frame: movement amount, time spent moving or still, smoothed direction, turn and aim angles, and flags for the held item.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>
extern const float g_threshold; // 0xf4afa4, 0.1f
extern const float g_epsilon;   // 0xf1b174, 0.0001f

struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline const Vec3& ZeroA() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }
inline const Vec3& ZeroB() { static Vec3 v(0.0f, 0.0f, 0.0f); return v; }

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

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
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Clock { char pad_0[0x40]; double delta; };
extern Clock* g_clock;                     // 0x126deec
struct Owner { char pad_0[0x92]; bool flag92; };

struct Ctl {
  char pad_0[0x54];
  int index;
  char pad_58[0x64 - 0x58];
  void* state;
  int defaultIndex();                      // 0x4af700
  int activeIndex();                       // 0x4af810
};
struct Type { bool IsAncestorOf(Type*); }; // 0x488ca0
extern Type* g_itemType;                   // 0x1279404
struct Item {
  char pad_0[8];
  Type* type;
  char pad_c[0x5d - 0xc];
  bool flag5d;
};

namespace sr {
struct Biped {
  char pad_0[0x1c];
  unsigned ownerHandle;
  char pad_20[0x168 - 0x20];
  Item** items;
  int itemCount;
  char pad_170[4];
  Vec3 v174;
  Vec3 v180;
  char pad_18c[0x334 - 0x18c];
  bool flag334;
  char pad_335[0x354 - 0x335];
  unsigned* controls;
  char pad_358[0x364 - 0x358];
  int controlIndex;
  char pad_368[0x37c - 0x368];
  Item** children;
  int childCount;
  char pad_384[0x40c - 0x384];
  Vec3 smoothed;
  float magnitude;
  char pad_41c[4];
  float turn;
  char pad_424[0x434 - 0x424];
  float f434, f438, f43c, f440;
  char pad_444[8];
  float activeTime, idleTime;
  char pad_454[0x708 - 0x454];
  bool flag708, flag709;
  char pad_70a[0x804 - 0x70a];
  bool flag804, flag805;
  char pad_806[0xc6c - 0x806];
  Vec3 motion;
  char pad_c78[0xcfc - 0xc78];
  bool flat;

  void ComputeAimParams(float*, float*, float*, float*, float*, int);  // 0x7b1a30
  void vf8D();
};

// FUNCTION: 00964f70
void Biped::vf8D()
{
  float dt = (float)g_clock->delta;
  Owner* owner = (Owner*)ResolveMid(&g_HandleTable[ownerHandle & 0xffff], ownerHandle);
  float speed;
  float a;
  float b;
  float x;
  float z;
  ComputeAimParams(&speed, &a, &b, &x, &z, 0);
  float scale = sqrtf(z * z + x * x) * speed;
  // Track how long motion has been above or below the threshold.
  if (scale >= g_threshold) {
    idleTime = 0.0f;
    activeTime = activeTime + (dt);
  } else {
    scale = 0.0f;
    z = x = 0.0f;
    idleTime += dt;
    activeTime = 0.0f;
  }
  magnitude = scale;
  smoothed.z = smoothed.z * 0.5f + motion.z * 0.5f;
  smoothed.x = J_(smoothed.x * 0.5f + motion.x * 0.5f);
  if (flat) {
    smoothed.y = 0.0f;
  } else {
    smoothed.y = motion.y * 0.5f + smoothed.y * 0.5f;
  }

  // Use the axis values directly near zero to avoid a degenerate atan2.
  float angle = 1.5707964f;
  float dx = fabsf(motion.x);
  if (dx <= g_epsilon) {
    angle = 0.0f;
  } else {
    float dz = fabsf(motion.z);
    if (!(dz <= g_epsilon))
      angle = atan2f(dx, dz);
  }
  if (motion.x > 0.0f) angle *= -1.0f;
  turn = angle / 0.7853982f;
  if (owner->flag92)
    f440 = f438 / 1.0471976f;
  else
    f440 = f438 / 1.5707964f;
  f43c = f434 / 1.5707964f;

  unsigned* h = &controls[controlIndex];
  Ctl* c = (Ctl*)ResolvePre(&g_HandleTable[*h & 0xffff], *h);
  if (c) {
    flag709 = false;
    int index;
    if ((c->index != -1 && c->index != -2) || c->state)
      index = c->activeIndex();
    else
      index = c->defaultIndex();
    if (index == 1 || index == 8 || index == 28 || index == 39)
      flag709 = true;
    if ((1 <= index && index <= 14) || (index >= 28 && index <= 32))
      flag708 = true;
    else
      flag708 = false;
  }

  for (int i = 0; i < itemCount; ++i) {
    Item* it = items[i];
    if (it->type->IsAncestorOf(g_itemType)) it->flag5d = false;
  }
  for (int i = 0; i < childCount; ++i) {
    Item* it = children[i];
    if (it->type->IsAncestorOf(g_itemType)) it->flag5d = false;
  }
  flag334 = false;
  v174 = ZeroA();
  v180 = ZeroB();
  flag804 = false;
  flag805 = false;
}
}
