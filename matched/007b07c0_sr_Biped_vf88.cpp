// STATUS: MATCH
// DOES: [Combat] Works out which player is responsible for a hit on a biped (the attacker's owner, the weapon's owner, or a recent attacker within 0.5, 2 or 3 seconds) and passes it on with the hit message.
#include <intrin.h>

struct Hd {
  unsigned a; unsigned b;
  Hd() : a(0), b(0x80000000) {}
};
struct SrcHead { char pad_0[0x48]; };
struct Source : SrcHead, Hd {};

struct IdData {
  char name[0x44];   // +0x4
  Hd hd;             // +0x48
  IdData() { name[0] = 0; }
};
namespace Adept {
struct PlayerIdentifier : IdData {
  virtual void v0();
  void CopyFrom(const Source* s);   // 0x412680
  __forceinline void Assign(const Source* s) {
    const Hd* h = s;
    hd.a = h->a; hd.b = h->b;
    name[0] = 0;
  }
};
}
using Adept::PlayerIdentifier;

struct Sub { bool IsEntryTypeTwo(void* p); };   // 0x4e9f90
struct Entry {
  char pad_0[0x10];
  Source src;          // +0x10
  char pad_60[0x128 - 0x60];
  Sub sub;             // +0x128
};
struct Target {
  char pad_0[0xa4];
  float range;         // +0xa4
  char pad_a8[0x9ca - 0xa8];
  char flag;           // +0x9ca
};
struct HndT { unsigned h; Target* Resolve(); };      // 0x6fd750
struct HndE { unsigned h; Entry* Get(); };           // 0x71eac0
struct Biped;
struct HndB { unsigned h; Biped* Get(); };           // 0x71ea70
struct Tree { bool IsAncestorOf(void* other); };     // 0x488ca0
extern void* g_node1;   // 0x19579e8
extern void* g_node2;   // 0x1959f38

struct Msg {
  char pad_0[0x2c];
  int type;      // +0x2c
  Biped* src;    // +0x30
};
struct Clock { char pad_0[0x30]; double now; };
extern const double kType4Duration;     // 0xf1d628 = 3.0
extern const double kType24Duration;    // 0xf11c00 = 2.0
extern Clock* g_clock;   // 0x126deec

int __stdcall Ordinal_5020(int a, int b, float* out);

struct HandleEntry { Entry* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Entry* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Entry* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct BipedBase {
  V16(0) V16(1) V16(2) V16(3) V16(4) V16(5) V16(6) V16(7) V16(8) V16(9) V16(a)
  V4(b0) V4(b1) V4(b2) virtual void vbc0(); virtual void vbc1(); virtual void vbc2();
  virtual void Notify(float t, PlayerIdentifier* id, Biped* src, int type);   // 0x2fc
};

struct Biped : BipedBase {
  short idx4;            // +0x4
  char pad_6[2];
  Tree* tr;              // +0x8
  char pad_c[0x10];
  HndT target;           // +0x1c
  char pad_20[0x60];
  char ent80[4];         // +0x80
  char pad_84[0x284 - 0x84];
  unsigned m284;         // +0x284
  char b288;             // +0x288
  char pad_289[7];
  int v290;              // +0x290
  int v294;              // +0x294
  unsigned m298;         // +0x298
  char pad_29c[0x314 - 0x29c];
  HndB owner;            // +0x314
  char pad_318[8];
  HndE e320;             // +0x320
  char pad_324[0xee0 - 0x324];
  Source s_ee0;          // +0xee0
  double time;           // +0xf30
  int lastType;          // +0xf38
  short lastIdx;         // +0xf3c
  char pad_f3e[2];
  Source s_f40;          // +0xf40
  HndE self;             // +0xf90

  __forceinline void SelectTimedSource(PlayerIdentifier& pid, Entry* r, double duration) const {
    double limitValue = duration;
    double& limit = limitValue;
    double elapsedValue = g_clock->now - time;
    double& elapsed = elapsedValue;
    if (elapsed < limit) pid.CopyFrom(&s_ee0);
    else if (r) pid.CopyFrom(&r->src);
    else {
      pid.hd.b = 0x80000000;
      pid.hd.a = 0;
    }
  }
  bool CheckThresholdActive(Target* t);   // 0x8dc880
  void vf88(Msg* msg, float t);
};

// FUNCTION: 007b07c0
void Biped::vf88(Msg* msg, float t)
{
  PlayerIdentifier pid;
  Biped* who = 0;
  Entry* r = Resolve(&g_HandleTable[self.h & 0xffff], self.h);
  lastType = msg->type;
  lastIdx = -1;
  Biped* src = msg->src;
  if (msg->type == 0x14) {
    if (r) {
      pid.Assign(&s_f40);
      Target* tg = target.Resolve();
      if (CheckThresholdActive(tg)) {
        float f;
        if (b288 != 0) {
          Ordinal_5020(v290, v294, &f);
        } else {
          *(unsigned*)&f = (~m284 & m298) | (~m298 & m284);
        }
        if ((double)f - t <= tg->range && g_clock->now - time < 0.5)
          pid.CopyFrom(&s_ee0);
      }
    } else {
      pid.hd.a = 0; pid.hd.b = 0x80000000;
    }
  }
  if (src != 0) {
    int ty = msg->type;
    if (ty == 4) {
      SelectTimedSource(pid, r, kType4Duration);
    } else if (ty == 0x18) {
      SelectTimedSource(pid, r, kType24Duration);
    } else {
      if (src->tr->IsAncestorOf(g_node1)) {
        if (src->target.Resolve()->flag != 0) {
          who = src;
          lastIdx = src->idx4;
          Biped* o = src->owner.Get();
          if (o) {
            Entry* q = o->self.Get();
            if (q) pid.CopyFrom(&q->src);
          }
        } else {
          Entry* q = src->self.Get();
          if (q) pid.CopyFrom(&q->src);
        }
      } else if (src->tr->IsAncestorOf(g_node2)) {
        Entry* q = src->e320.Get();
        if (q) {
          pid.CopyFrom(&q->src);
          if (msg->type != 2 || !q->sub.IsEntryTypeTwo(ent80)) goto done;
        }
        pid.hd.b = 0x80000000;
        pid.hd.a = 0;
      }
    }
  }
done:
  Notify(t, &pid, who, msg->type);
}
