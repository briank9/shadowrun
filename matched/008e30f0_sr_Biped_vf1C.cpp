// STATUS: MATCH
// NOTE: __assume(m != 0) in the lock guard is a no-code knob.
// DOES: [Game] Runs the base class step, then under the world lock switches on every object in the biped's attached-object cache.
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

struct Node { void SetActive(int on); };   // 0x883250
struct Cache;
struct __declspec(align(8)) CacheIter {
  Cache* c;
  int pos;
  CacheIter(Cache* cc) : c(cc), pos(0) { Reclaim(); }
  void Reclaim();     // 0x480c70
  Node* Next();       // 0x480de0
  void Release();     // 0x480d20
};

namespace Havok {
struct Collidable {
  virtual void vf00();
  virtual void vf1C();   // 0x611f30
};
}

namespace sr {
struct Biped : Havok::Collidable {
  char pad_4[0xa8];
  char cache[4];   // 0xac
  virtual void vf1C();
};

// FUNCTION: 008e30f0
void Biped::vf1C()
{
  Havok::Collidable::vf1C();
  Guard g;
  CacheIter it((Cache*)cache);
  Node* n;
  while ((n = it.Next()) != 0) {
    it.Release();
    n->SetActive(1);
  }
}
}
