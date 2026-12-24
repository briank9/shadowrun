// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Physics] Takes the three physics bodies of a fixed map mesh away.
// NAME: sr::StaticMesh::RemoveBodies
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
struct hkpWorld { void removeEntity(hkBool* ret, RefObj* e); };   // 0xaa48d0
struct Sync { void Enter(); void Leave(); };    // 0xbbb660 / 0xbbb6a0
struct Mgr { char pad_0[0x130]; Sync sync; char pad_134[0x154 - 0x134]; hkpWorld* world; };
extern Mgr* g_mgr;                              // 0x12790c4
__forceinline Sync* GetWorldLock(Mgr* m) { return &m->sync; }
struct Lock {

  Lock() { g_mgr->sync.Enter(); }
  __forceinline Lock(Mgr* m) { GetWorldLock(m)->Enter(); }
  ~Lock() { Mgr* m = g_mgr; __assume(m != 0); GetWorldLock(m)->Leave(); }
};

void ReleaseUser(void* p);                      // 0x619570

// NOTE: __assume(m != 0) in the lock guard is a no-code knob; the world call writes its small result into one shared local.
#define ReleaseBody(r, LK, OUT) if (r) { LK; OUT; void* u = r->user; r->removeReference(); ReleaseUser(u); r = 0; }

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
  hkBool b;
  Mgr* m = g_mgr;
  ReleaseBody(a, Lock lock(m), m->world->removeEntity(&b, a))
  ReleaseBody(this->b, Lock lock, m->world->removeEntity(&b, this->b))
  ReleaseBody(c, Lock lock, m->world->removeEntity(&b, c))
}
