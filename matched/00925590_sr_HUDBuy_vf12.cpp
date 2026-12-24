// STATUS: MATCH
// DOES: [HUD] Buy screen, mouse: selects the entry under the pointer on the open page and plays a sound when the choice changes.
// NAME: sr::HUDBuy::OnMouseMove
struct Pos { char pad_0[0x28]; float x; float y; };
struct HRef { Pos* Resolve(); };                  // 0x712cc0
struct Slot2 { char pad_0[0x20]; HRef ref; };
struct SlotE { Slot2* Get(); };                   // 0x6f8020
struct Entry {
  bool IsActiveType1();                           // 0x7c3200
  char pad_0[0x2e0];
  SlotE e;
};
struct Table { Entry* Lookup(); };               // 0x6f7fd0
struct Owner { char pad_0[0x460]; Table tbl; };
struct Audio { void PostPlayEventName(int id, int a); };   // 0x4e1d30
extern Audio* g_audio;

struct Rect { int d[6]; };

namespace sr {
struct HUDBase {
  void* vt;
  char pad_4[8];
  bool active;          // +0x0c
  char pad_d[0x18 - 0xd];
  Owner* owner;         // +0x18
};
struct HUDBuy : HUDBase {
  char pad_1c[0xbc - 0x1c];
  int sound;            // +0xbc
  char pad_c0[0xe0 - 0xc0];
  int hit;              // +0xe0
  int mode;             // +0xe4
  char pad_e8[0xf8 - 0xe8];
  float px;             // +0xf8
  float py;             // +0xfc
  char pad_100[8];
  Rect r0;              // +0x108
  Rect r1;              // +0x120
  Rect r3;              // +0x138
  Rect r2;              // +0x150
  Rect r4;              // +0x168
  void CheckRegionHit(float x, float y, int z);     // 0x921a50
  void FindContainingRect(float x, float y, Rect* r); // 0x924ab0
  bool vf12(float x, float y, bool b);
};
}

// FUNCTION: 00925590
bool sr::HUDBuy::vf12(float x, float y, bool b)
{
  if (!active)
    return false;
  Entry* e = owner->tbl.Lookup();
  if (!b)
    return e->IsActiveType1();
  Slot2* s2 = e->e.Get();
  Pos* p = s2->ref.Resolve();
  float fx = p->x;
  float fy = p->y;
  int old = hit;
  px = fx;
  py = fy;
  CheckRegionHit(x, y, 0);
  switch (mode) {
  case 0: FindContainingRect(fx, fy, &r0); break;
  case 4: FindContainingRect(fx, fy, &r4); break;
  case 1: FindContainingRect(fx, fy, &r1); break;
  case 2: FindContainingRect(fx, fy, &r2); break;
  case 3: FindContainingRect(fx, fy, &r3); break;
  }
  if (hit != old) {
    Audio* a = g_audio;
    if (a)
      a->PostPlayEventName(sound, 0);
  }
  return true;
}
