// STATUS: MATCH
// DOES: [Network] Tells whether the place of a moving object must be sent to a player again.
// NAME: sr::CollidablePositionUpdate::IsDue
struct Ctx {
  double time;
  char pad_8[0x48];
  int slot;          // +0x50
};
extern const double g_sendInterval;   // 0xf56b60
extern float g_rateTable2[];          // 0x1959828
extern const float g_k30;             // 0xf61830
extern const float g_k38;             // 0xf61838
extern const float g_k3c;             // 0xf6183c
extern const float g_k48;             // 0xf61848

void* __cdecl operator new(unsigned int n);

struct Table;
Table* Singleton_GetGlobalTable();    // 0x4a0620
Table* Global_GetStaticBuffer();      // 0x93f2d0

struct PoseState {
  PoseState(void* owner, Table* t, double time, float a, float b, float c, float d);  // 0xbcad20
  bool CheckMotion(double time, void* owner, int z, Table* t);                       // 0xbc8e20
  char d[0x100];
};
struct RectState {
  RectState(void* owner, Table* t, double time, float a, float b, float c, float d);  // 0xbcaf90
  bool ShouldUpdate(double time, void* owner);                                        // 0xbc9840
  char d[0x100];
};

struct Entry {
  PoseState* pose;
  RectState* rect;
  bool busy;
  char pad_9[0xf];
  int key;
  int pad_1c;
};

namespace sr {
struct CollidablePositionUpdate {
  char pad_0[0x90];
  double lastSent[8];      // +0x90
  char pad_d0[0x190 - 0xd0];
  int handle;              // +0x190
  char pad_194[0x28c - 0x194];
  char pose_28c[0x14];
  char rect_2a0[0x20];
  Entry entries[0x20];     // +0x2c0
  int field_6c0;
  int Lookup();            // 0x97d810
  bool vf0F(Ctx* c, int kind);
};

// FUNCTION: 0097d890
bool CollidablePositionUpdate::vf0F(Ctx* c, int kind) {
  int slot = c->slot;
  float r = g_rateTable2[kind];
  double dt = c->time - lastSent[slot];
  if (dt - r > g_sendInterval) {
    __declspec(align(64)) Entry* e = &entries[slot];
    if (Lookup()) {
      if (e->pose == 0) {
        e->pose = new PoseState(pose_28c, Singleton_GetGlobalTable(), c->time, g_k30, g_k3c, g_k38, g_k3c);
        e->rect = new RectState(rect_2a0, Global_GetStaticBuffer(), c->time, g_k30, g_k3c, g_k48, g_k3c);
        return true;
      }
      if (!e->busy && e->key == field_6c0) {
        if (!e->pose->CheckMotion(c->time, pose_28c, 0, Singleton_GetGlobalTable()) &&
            !e->rect->ShouldUpdate(c->time, rect_2a0))
          return false;
      }
      return true;
    }
  }
  return false;
}
}
