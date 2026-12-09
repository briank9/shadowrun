// STATUS: 25.6% calls/EH states exact; frame 8 vs 4 (orig packs 3 guards + one shared hkBool temp in one dword) and the guard enter/leave g_mgr reload shape (known LTCG lea form)
// Obj_ReleaseThreeOwnedRefs: for each of the entities at +0x38/+0x3c/+0x40, under the global sync lock remove it
// from the world, drop its reference and release its +0x10 user data (0x619570).
struct hkBool {
  char m_bool;
};
struct RefObj {
  char pad_0[0x10];
  void* user;                             // +0x10
  void removeReference();                 // 0xac1820
};
struct hkpWorld { hkBool removeEntity(RefObj* e); };   // 0xaa48d0
struct Sync { void Enter(); void Leave(); };    // 0xbbb660 / 0xbbb6a0
struct Mgr { char pad_0[0x130]; Sync sync; char pad_134[0x154 - 0x134]; hkpWorld* world; };
extern Mgr* g_mgr;                              // 0x12790c4
struct Lock {
  Lock() { g_mgr->sync.Enter(); }
  ~Lock() { g_mgr->sync.Leave(); }
};

void ReleaseUser(void* p);                      // 0x619570

struct Obj {
  char pad_0[0x38];
  RefObj* a;
  RefObj* b;
  RefObj* c;
  void ReleaseThreeOwnedRefs();
};

// FUNCTION: 008e9aa0
void Obj::ReleaseThreeOwnedRefs()
{
  Mgr* m = g_mgr;
  if (a) {
    Lock lock;
    m->world->removeEntity(a);
    void* u = a->user;
    a->removeReference();
    ReleaseUser(u);
    a = 0;
  }
  if (b) {
    Lock lock;
    m->world->removeEntity(b);
    void* u = b->user;
    b->removeReference();
    ReleaseUser(u);
    b = 0;
  }
  if (c) {
    Lock lock;
    m->world->removeEntity(c);
    void* u = c->user;
    c->removeReference();
    ReleaseUser(u);
    c = 0;
  }
}
