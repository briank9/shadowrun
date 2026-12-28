// STATUS: MATCH
// DOES: [Physics] Gives the body of a character another of its three collision shapes, for example for crouching; the body is taken out of the physics world for this and keeps its place. Without an active body only the number is noted.
// NAME: sr::BipedGlue::SetCollisionShape
// MATCH: 100% (g_mgr ? g_mgr : g_mgr)->sync.Leave() for lea vs add
struct __declspec(align(16)) Vec4 { float x, y, z, w; };

struct RefObj {
  virtual void v0(); virtual void v1();
  virtual void SetShape(int s);           // slot 2 (+8)
  void addReference();                    // 0xac1810
  void removeReference();                 // 0xac1820
};
struct hkpWorld {
  void removeEntity(RefObj* e);           // 0xaa4990
  void addEntity(RefObj* e);              // 0xaa5950
};
struct Sync { void Enter(); void Leave(); };    // 0xbbb660 / 0xbbb6a0
struct Mgr { char pad_0[0x130]; Sync sync; char pad_134[0x154 - 0x134]; hkpWorld* world; };
extern Mgr* g_mgr;                              // 0x12790c4
struct Lock {
  Lock() { g_mgr->sync.Enter(); }
  ~Lock() { (g_mgr ? g_mgr : g_mgr)->sync.Leave(); }
};

struct Body {
  const float* GetPos();                  // 0xb58fb0
  void SetPos(const Vec4* v);             // 0xb58fc0
};
struct Entry { char pad_0[0x10]; int shape; };

struct Pose {
  char pad_0[0x18];
  RefObj* ent;             // +0x18
  char pad_1c[3];
  bool b1f;                // +0x1f
  char pad_20[0x48 - 0x20];
  Body* body;              // +0x48
  char pad_4c[0x68 - 0x4c];
  int f68;                 // +0x68
  char pad_6c[0xd0 - 0x6c];
  Entry* table[3];         // +0xd0
  int cur;                 // +0xdc
  void SetPoseFromTable(int idx);
};

// FUNCTION: 008c9b10
void Pose::SetPoseFromTable(int idx)
{
  if (!b1f) { cur = idx; return; }
  if (cur != idx && f68 != 0 && table[idx] != 0) {
    Body* b = body;
    hkpWorld* w = g_mgr->world;
    RefObj* e = ent;
    Lock lock;
    const float* q = body->GetPos();
    float px = q[0], py = q[1], pz = q[2], pw = q[3];
    Vec4 v;
    v.x = px + 0.0;
    v.y = py + 0.0;
    v.z = pz + 0.0;
    v.w = pw + 0.0;
    e->addReference();
    w->removeEntity(e);
    int s = table[idx]->shape;
    e->SetShape(s);
    w->addEntity(e);
    e->removeReference();
    b->SetPos(&v);
    cur = idx;
  }
}