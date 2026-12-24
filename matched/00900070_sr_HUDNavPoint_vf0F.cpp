// STATUS: MATCH
// sr::HUDNavPoint::vf0F: base update, resolve the owner's target, then walk the nav-point vector: expired or
// dead points are removed (erase), live ones get a fade alpha and are applied.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Draws the markers for places and objects in the world, after the player names; removes markers whose time is over or whose object is gone, and fades them out near the end.
// NAME: sr::HUDNavPoint::Draw
#define _SECURE_SCL 0
#include <vector>

struct HandleC { int d; int Resolve(); };          // 0x4dbf00
struct Linked { void* Resolve(); };         // 0x8f6910
struct IdVal { int d; Linked* Get(); };            // 0x74c0d0
struct HPtr { int d; void* Resolve(); };           // 0x71ea70

struct Target {
  char pad_0[0x11c];
  HPtr h11c;
  char pad_120[0x2e4 - 0x120];
  IdVal v2e4;
};

struct Table { int d; Target* Lookup(); };         // 0x6f7fd0

struct Owner {
  char pad_0[0x460];
  Table tbl;
  bool b464;
};

struct NavPt {
  char pad_0[8];
  HandleC h8;
  char pad_c[0x60 - 0xc];
  double d60;
  double d68;
  double d70;
  char pad_78[0x92 - 0x78];
  bool b92;
  bool b93;
  bool b94;
};

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

struct HUDElement {
  char pad_0[0xc];
  bool flag_0c;
  char pad_d[0xb];
  Owner* owner;
  void vf0F();
};


struct HUDNavPoint : HUDElement {
  char pad_1c[0xb0 - 0x1c];
  std::vector<NavPt*> pts;
  void Prepare();                           // 0x8fe360
  void Remove(NavPt* p);                    // 0x900020
  void Apply(NavPt* p, float a);            // 0x8feca0
  void vf0F();
};

// FUNCTION: 00900070
void HUDNavPoint::vf0F() {
  HUDElement::vf0F();
  if (!flag_0c) return;
  Target* t = owner->tbl.Lookup();
  if (!t) return;
  void* x;
  if (owner->b464) x = t->v2e4.Get()->Resolve();
  else x = t->h11c.Resolve();
  if (!x) return;
  Prepare();
  double now = g_clock->now;
  std::vector<NavPt*>::iterator it = pts.begin();
  while (it != pts.end()) {
    NavPt* e = *it;
    double end = e->d68 + e->d60;
    if (e->d68 > 0.0 && end < now) {
      Remove(e);
      it = pts.erase(it);
      continue;
    }
    if (e->b92 && !e->h8.Resolve()) {
      Remove(e);
      it = pts.erase(it);
      continue;
    }
      if (!e->b93 && !e->b94) {
        float a = 1.0f;
        if (e->d70 > 0.0 && e->d68 > 0.0) {
          double start = e->d68 + e->d60 - e->d70;
          if (start < now) a = (float)(1.0 - (float)((now - start) / (end - start)));
        }
        Apply(e, a);
      }
    ++it;
  }
}
