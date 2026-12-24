// STATUS: MATCH
// DOES: [Network] Tells whether place or look of a character changed enough to be sent to a player again.
// NAME: sr::BipedPositionUpdate::IsDue
struct Key {
  int a, b;
  bool operator==(const Key& k) const { return a == k.a && b == k.b; }
};
struct ProfileBase { char pad0[0x48]; };
struct Profile : ProfileBase, Key {};
struct Client { char pad0[0x48]; Profile profile; };
struct Ctx {
  double time;
  char pad_8[0x48];
  int slot;
  char pad_54[0x20];
  Client* client;
};
extern const double g_sendInterval;
extern float g_rateTable[];
extern const float g_k30, g_k3c, g_k14;
extern float g_yawLimit, g_pitchLimit;
struct World { char pad_0[0x10d]; bool paused; };
extern World* g_world;
void* __cdecl operator new(unsigned int n);
struct Vec3 {
  float x, y, z;
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
const Vec3& Singleton_GetGlobalTable();

struct PoseState {
  PoseState(const Vec3&, const Vec3&, double, float, float, float, float);
  bool CheckMotion(double, const Vec3&, int, const Vec3&);
  bool Expired(double);
  char d[0x100];
};
struct AngleState {
  AngleState(const float&, const float&, double, float, float, float, float);
  bool ShouldUpdate(double, const float&);
  char d[0xa0];
};
struct Entry {
  PoseState* pose;
  AngleState* yaw;
  AngleState* pitch;
  int val;
  double stamp;
  bool active, b19;
  char c1a, c1b;
  int pad_1c;
};
struct Info { char pad_0[0x30]; double stamp; };
struct Player { char pad[0xf8]; Key id; };
struct PlayerRef { Player* Get(); };
struct Biped {
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
  V16(v0) V16(v1) V16(v2) V16(v3)
  virtual void v64(); virtual void v65();
  virtual const Vec3& GetVelocity();
#undef V16
#undef V4
  char pad4[0x8c-4];
  Info* info;
  char pad90[0xf90-0x90];
  PlayerRef player;
  bool HasActiveSubobject();
};

namespace sr {
struct BipedPositionUpdate {
  char pad0[9];
  bool flag9;
  char padA[0x90-10];
  double lastSent[32];
  char pad190[0x27c-0x190];
  int f27c;
  int x, y, z;
  Vec3 pos;
  int yaw;
  float fyaw;
  int pitch;
  float fpitch;
  int f2a8;
  char b2ac, b2ad, b2ae, pad_2af;
  Entry entries[0x20];
  bool f6b0;
  Biped* GetEntry();
  bool vf0F(Ctx*, int);
};

// FUNCTION: 0097f190
bool BipedPositionUpdate::vf0F(Ctx* c, int kind) {
  World* w = g_world;
  if (flag9) {
    Biped* b = GetEntry();
    Player* p = b->player.Get();
    if (p) {
      Profile* profile = &c->client->profile;
      const Key* id = profile;
      if (p->id == *id) return false;
    }
  }
  int slot = c->slot;
  float r = g_rateTable[kind];
  double dt = c->time - lastSent[slot];
  if (dt - r > g_sendInterval) {
    __declspec(align(64)) Entry* e = &entries[slot];
    Biped* obj = GetEntry();
    if (obj) {
      obj->HasActiveSubobject();
      if (f6b0 && w->paused) {
        if (obj->info && obj->info->stamp > e->stamp) return true;
        return false;
      }
      e->active = true;
      if (!e->pose) {
        e->pose = new PoseState(pos, Singleton_GetGlobalTable(), c->time, g_k30, g_k3c, g_k14, g_k14);
        e->yaw = new AngleState(fyaw, 0.0f, c->time, g_k30, g_k3c, g_yawLimit, g_k14);
        e->pitch = new AngleState(fpitch, 0.0f, c->time, g_k30, g_k3c, g_pitchLimit, g_k14);
        return true;
      }
      if (e->yaw->ShouldUpdate(c->time, fyaw) ||
          e->pose->CheckMotion(c->time, pos, 1, Vec3(obj->GetVelocity())) ||
          e->pitch->ShouldUpdate(c->time, fpitch) ||
          e->val != f27c || e->c1b != b2ae || e->b19 || e->c1a != b2ad)
        return true;
      if (e->pose->Expired(c->time)) return false;
      e->active = false;
      return true;
    }
  }
  return false;
}
}
