// STATUS: MATCH
// NOTE: __assume(m != 0) in the lock guard is a no-code knob.
// DOES: [Game] Runs the base entity update of the VTV, then under the world lock updates the transform of every attached object that needs it.
// sr::VTV::vf2E: call Adept::Entity::vf2E, then (if flag bit 2 was set and +0x343 is clear) walk the cache at +0xac
// under the global sync lock and update every entry with a non-zero +0x70.
struct SyncLock {
  void Enter();     // 0xbbb660 Sync_ResetEventAndEnter
  void Leave();     // 0xbbb6a0 CriticalSection_ReleaseSignal
};
struct Mgr { char pad_0[0x130]; SyncLock lock; void Unlock() { lock.Leave(); } };
extern Mgr* g_mgr;   // 0x012790c4

__forceinline SyncLock* GetWorldLock(Mgr* m) { return &m->lock; }
struct Guard {
  Guard() { g_mgr->lock.Enter(); }
  ~Guard() { Mgr* m = g_mgr; __assume(m != 0); GetWorldLock(m)->Leave(); }
};

namespace sr { struct VTV; }
struct Node {
  char pad_0[0x70];
  int f70;
  void UpdateWorldTransform(sr::VTV* v);   // 0x8839e0
};
struct Cache;
struct __declspec(align(8)) CacheIter {
  Cache* c;
  int pos;
  CacheIter(Cache* cc) : c(cc), pos(0) { Reclaim(); }
  void Reclaim();     // 0x480c70
  Node* Next();       // 0x480de0
  void Release();     // 0x480d20
};

namespace Adept {
struct Entity {
  int vf2E(int a, int b);   // 0x52b430
};
}

namespace sr {
struct VTV : Adept::Entity {
  char pad_0[0x28];
  unsigned f28;       // +0x28
  char pad_2c[0xac - 0x2c];
  char cache[4];      // +0xac
  char pad_b0[0x343 - 0xb0];
  bool b343;          // +0x343
  int vf2E(int a, int b);
};

// FUNCTION: 008e2f20
int VTV::vf2E(int a, int b)
{
  bool flag = (f28 >> 2) & 1;
  a = Adept::Entity::vf2E(a, b);
  if (flag && !b343) {
    Guard g;
    CacheIter it((Cache*)cache);
    Node* n;
    while ((n = it.Next()) != 0) {
      it.Release();
      if (n->f70 != 0)
        n->UpdateWorldTransform(this);
    }
  }
  return a;
}
}
