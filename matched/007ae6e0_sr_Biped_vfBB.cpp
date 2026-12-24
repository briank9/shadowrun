// STATUS: MATCH (J_ joins in Resolve: q = J_(p); o = J_(q->obj))
// DOES: [Animation] Plays the reaction to a push or hit, from the front or from the back, at most twice per second.
// NAME: sr::Biped::PlayHitReaction
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

struct Vec3 {
  float x, y, z;
  float LengthSq() const {
    return x * x + y * y + z * z;
  }
  float Length() const { return (float)sqrt((double)LengthSq()); }
  Vec3 Unit() const {
    float scale = 1.0f / Length();
    Vec3 v = {x * scale, y * scale, z * scale};
    return v;
  }
  Vec3 operator-() const {
    Vec3 v = {-x, -y, -z};
    return v;
  }
};
struct Transform {
  Vec3 right, up, forward, pos;
};
struct Ref {
  int handle;
  void* Get();
};
struct Channel {
  void DispatchFormEvent(int);
  void DispatchStateTransition(int, int);
};
struct HandleEntry { Channel* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Channel* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = J_(p);
  Channel* o = J_(q->obj);
  unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Channel* GetChannel(unsigned* h) {
  return Resolve(&g_HandleTable[*h & 0xffff], *h);
}
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;
extern const float g_minLengthSq;  // 0.0001f
struct Settings {
  char pad[0x73c];
  bool first, transition, second;
  float threshold;
};
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
namespace sr {
#pragma pack(push, 4)
struct Biped {
  V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7) V4(8)
  V4(9) V4(10) V4(11) V4(12) V4(13) V4(14) V4(15) V4(16) V4(17)
  virtual void v72();
  virtual Transform* GetTransform(void*);
  char pad4[0x60 - 4];
  Ref ref;
  char pad64[0x354 - 0x64];
  unsigned* transitions;
  int pad358;
  unsigned* primary;
  int pad360, index;
  char pad368[0x7fc - 0x368];
  unsigned* secondary;
  char pad800[0xba0 - 0x800];
  double lastTime;
  void vfBB(const Vec3&, const Settings&);
};

#pragma pack(pop)

// FUNCTION: 007ae6e0
void Biped::vfBB(const Vec3& v, const Settings& settings)
{
  if (settings.second || settings.transition || settings.first) {
    double now = g_clock->time;
    Channel* first = GetChannel(&primary[index]);
    Channel* second = GetChannel(&secondary[index]);
    Channel* trans = GetChannel(&transitions[index]);
    if (v.LengthSq() > settings.threshold) {
      float dot;
      if (v.LengthSq() < g_minLengthSq) {
        dot = 0.0f;
      } else {
        Vec3 dir = -v.Unit();
        Transform* tm = GetTransform(ref.Get());
        dot = tm->forward.x * dir.x + tm->forward.y * dir.y + tm->forward.z * dir.z;
      }
      if (now - lastTime > 0.5) {
        lastTime = now;
        if (dot >= 0.0f) {
          if (first && settings.first) first->DispatchFormEvent(0x48);
          if (second && settings.second) second->DispatchFormEvent(0x48);
          if (settings.transition) trans->DispatchStateTransition(0x57, 0x10);
        } else {
          if (first && settings.first) first->DispatchFormEvent(0x4a);
          if (second && settings.second) second->DispatchFormEvent(0x4a);
          if (settings.transition) trans->DispatchStateTransition(0x59, 0x10);
        }
      }
    }
  }
}
}
