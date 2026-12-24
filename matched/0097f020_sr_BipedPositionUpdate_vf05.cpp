// STATUS: MATCH
// DOES: [Network] Notes which place and look of a character were sent to a player last.
// NAME: sr::BipedPositionUpdate::OnSent
struct Vec3f { float x, y, z; };
extern Vec3f g_rateTable[][4];        // 0x1959768
struct World { char pad_0[0x10d]; bool paused; };
extern World* g_world;                // 0x1279074

struct Ctx {
  double time;
  char pad_8[0x48];
  int slot;          // +0x50
  char pad_54[0x10];
  float minRate;     // +0x64
  int kind;          // +0x68
};
struct Track;
struct InterpA { void Update(double t0, double t1, Track* tr, float rate, int mode, float bias); };
struct InterpB { void Advance(double t0, double t1, Track* tr, float rate, int mode, float bias); };
struct Entry {
  InterpA* a;
  InterpB* b;
  InterpB* c;
  int val;
  double stamp;
  bool active;
  bool b19;
  char c1a;
  char c1b;
  int pad_1c;
};
struct Info { char pad_0[0x30]; double stamp; };
struct TabEnt { char pad_0[0x8c]; Info* info; };

namespace sr {
struct NetUpdate {
  void vf05(int a, int b, Ctx* c);   // 0x85cd80
  char pad_0[0x64];
  int rateRow;                       // +0x64
};
struct BipedPositionUpdate : NetUpdate {
  TabEnt* GetEntry();                // 0x97d560
  void vf05(int a, int b, Ctx* c);
  char pad_68[0x27c - 0x68];
  int f27c;
  char pad_280[0x28c - 0x280];
  Track* t28c[4];
  Track* t29c[2];
  Track* t2a4[2];
  char pad_2ac;
  char f2ad;
  char f2ae;
  char pad_2af;
  Entry entries[0x20];
  bool f6b0;
};

// FUNCTION: 0097f020
void BipedPositionUpdate::vf05(int a, int b, Ctx* c)
{
  World* w = g_world;
  NetUpdate::vf05(a, b, c);
  TabEnt* te = GetEntry();
  Entry* e = &entries[c->slot];
  if ((!f6b0 || !w->paused) && e->active) {
    float r = g_rateTable[rateRow][c->kind].x;
    if (r < c->minRate) r = c->minRate;
    float rate = r * 1.100000023841858;
    e->a->Update(c->time, c->time, (Track*)t28c, rate, 1, 0.0f);
    e->b->Advance(c->time, c->time, (Track*)t29c, rate, 1, 0.0f);
    e->c->Advance(c->time, c->time, (Track*)t2a4, rate, 1, 0.0f);
  }
  if (te->info) e->stamp = te->info->stamp;
  e->c1a = f2ad;
  e->c1b = f2ae;
  e->val = f27c;
  e->b19 = 0;
  e->active = 1;
}
}
