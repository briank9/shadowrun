// STATUS: MATCH
// DOES: [HUD] Selection wheel, mouse: picks the segment the pointer moved to, opens the next menu level when there is one, plays a sound and notes when an owned magic or tech is under the pointer.
// NAME: sr::HUDBinding::OnMouseMove
#include <math.h>
#pragma intrinsic(fabs)

struct SubEntry { int next; char pad_4[0x1c]; int a, b, fallback, pad; };
struct TabEntry { int count; SubEntry* subs; float offset; char pad_c[0x24]; };
extern TabEntry DAT_011062c0[];
struct TabSubs { SubEntry* subs; char pad[0x2c]; };
extern TabSubs DAT_011062c4[];
struct TabOff { float offset; char pad[0x2c]; };
extern TabOff DAT_011062c8[];
struct Control { void Resolve(); };
struct Body { char pad[0x20]; Control control; __forceinline void Resolve() { control.Resolve(); } };
struct BodyRef { Body* Get(); };
struct Player {
  char pad[0x2e0];
  BodyRef body;
  __forceinline Body* GetBody() { return body.Get(); }
  bool CheckA(int);
  bool CheckB(int);
};
struct PlayerRef { Player* Get(); };
struct Context { char pad[0x460]; PlayerRef player; };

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
  char pad_d[0x18 - 0xd];
  Context* context;
  char pad_1c[0xb0 - 0x1c];
  int tabIdx;            // 0xb0
  int slotIdx;           // 0xb4
  double lastTime;       // 0xb8
  char pad_c0;
  bool c1;
  bool c2;
  bool c3;
  float c4;              // 0xc4
  char pad_c8[8];
  float lastX, lastY;
  char pad_d8[0x278 - 0xd8];
  int evA;               // 0x278
  int evB;               // 0x27c
  bool HasValidSlot();   // 0x90e060
  bool vf12(float x, float y, bool force);
};

// FUNCTION: 0090f240
bool HUDBinding::vf12(float x, float y, bool force) {
  if (!enabled) return false;
  if (!force) return false;
  {
    int tab = tabIdx;
    double now = DAT_0126deec->now;
    int cur = slotIdx;
    float step = 6.2831854820251465 / (float)DAT_011062c0[tab].count;
    if (c3) c4 = 0.0f;
    else c4 = (float)DAT_0126deec->dt + c4;
    if (!(fabsf(lastX - x) <= 0.05000000074505806 && fabsf(lastY - y) <= 0.05000000074505806)) {
      lastX = x;
      c1 = false;
      c2 = false;
      lastY = y;
      if (fabsf(x) > 0.10000000149011612 || fabsf(y) > 0.10000000149011612) {
        context->player.Get()->GetBody()->Resolve();
        float a = atan2(y, x) + DAT_011062c8[tab].offset;
        float ang = a + step * 0.5;
        while (ang > 6.2831854820251465) ang = ang - 6.2831854820251465;
        while (ang < 0.0f) ang = ang + 6.2831854820251465;
        int i = 0;
        while (ang > step) { ang = ang - step; i++; }
        if (i != cur) {
          if (DAT_011062c4[tab].subs[i].next != -1) {
            slotIdx = i;
          } else {
            slotIdx = i;
            lastTime = now;
            AudioMgr* m = g_audioMgr;
            if (m) {
              if (HasValidSlot()) m->PostPlayEventName(evA, 0);
              else m->PostPlayEventName(evB, 0);
            }
          }
        }
      } else if (cur >= 0) {
        lastTime = now;
        slotIdx = -1;
      }
      if (slotIdx != -1) {
        if (tabIdx != 0) {
          Player* p = context->player.Get();
          SubEntry* item = &DAT_011062c4[tabIdx].subs[slotIdx];
          int next = DAT_011062c4[tabIdx].subs[slotIdx].next;
          if (next != -1) {
            tabIdx = next;
            lastTime = 0.0;
            slotIdx = -1;
            return true;
          }
          if (tabIdx == 1) {
            if (item->a != -1) {
              if (p->CheckA(item->a)) {
                c1 = true;
                return true;
              }
            } else if (item->fallback != -1) {
              c1 = true;
              return true;
            }
          } else if (p->CheckB(item->b)) {
            c2 = true;
            return true;
          }
        } else {
          slotIdx = DAT_011062c4[0].subs[slotIdx].next - 1;
        }
      }
    }
  }
  return true;
}
