// STATUS: MATCH
// DOES: [HUD] Selection wheel, control stick: picks the segment the stick points to, opens the next menu level when there is one, plays a sound and drops the choice when the stick is let go.
// NAME: sr::HUDBinding::OnStickMove
#include <math.h>
#pragma intrinsic(fabs)

struct SubEntry { int next; char pad_4[0x2c]; };
struct TabEntry { int count; SubEntry* subs; float offset; char pad_c[0x24]; };
extern TabEntry DAT_011062c0[];
struct TabSubs { SubEntry* subs; char pad[0x2c]; };
extern TabSubs DAT_011062c4[];
struct TabOff { float offset; char pad[0x2c]; };
extern TabOff DAT_011062c8[];
extern const float g_eps;

struct GameTime { char pad_0[0x30]; double now; char pad_38[8]; double dt; };
extern GameTime* DAT_0126deec;

struct AudioMgr {
  void PostPlayEventName(int a, int b);
};
extern AudioMgr* g_audioMgr;   // DAT_01279030

struct HUDBinding {
  void* vtbl;
  char pad_4[8];
  bool enabled;          // 0x0c
  char pad_d[0xb0 - 0xd];
  int tabIdx;            // 0xb0
  int slotIdx;           // 0xb4
  double lastTime;       // 0xb8
  char pad_c0;
  bool c1;
  bool c2;
  bool c3;
  float c4;              // 0xc4
  char pad_c8[0x278 - 0xc8];
  int evA;               // 0x278
  int evB;               // 0x27c
  bool HasValidSlot();   // 0x90e060
  bool Update(float x, float y, bool force);
};

// FUNCTION: 0090e2e0
bool HUDBinding::Update(float x, float y, bool force) {
  if (!enabled) return false;
  if (force || c1 || c2) return true;
  {
    int tab = tabIdx;
    double now = DAT_0126deec->now;
    int cur = slotIdx;
    float step = 6.2831854820251465 / (float)DAT_011062c0[tab].count;
    if (c3) c4 = 0.0f;
    else c4 = (float)DAT_0126deec->dt + c4;
    double lt = lastTime;
    float alt = fabsf((float)lt);
    if (!(alt <= g_eps) && now - lt > 0.1666666716337204 && cur == -1) {
      tabIdx = 0;
      lastTime = 0.0;
      x = 0.0f;
      y = 0.0f;
    }
    if (fabsf(x) > 0.10000000149011612 || fabsf(y) > 0.10000000149011612) {
      float a = atan2(y, x) + DAT_011062c8[tab].offset;
      float ang = a + step * 0.5;
      while (ang > 6.2831854820251465) ang = ang - 6.2831854820251465;
      while (ang < 0.0f) ang = ang + 6.2831854820251465;
      int i = 0;
      while (ang > step) { ang = ang - step; i++; }
      if (i != cur) {
        int nb = DAT_011062c4[tab].subs[i].next;
        if (nb != -1) {
          tabIdx = nb;
          lastTime = 0.0;
          slotIdx = -1;
          return true;
        }
        lastTime = now;
        slotIdx = i;
        AudioMgr* m = g_audioMgr;
        if (m != 0) {
          if (HasValidSlot()) {
            m->PostPlayEventName(evA, 0);
            return true;
          }
          m->PostPlayEventName(evB, 0);
        }
      }
    } else if (cur >= 0) {
      lastTime = now;
      slotIdx = -1;
      return true;
    }
  }
  return true;
}
