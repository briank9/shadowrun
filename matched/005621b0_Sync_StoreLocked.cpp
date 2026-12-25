// STATUS: MATCH
// DOES: [Core] Stores a value under a 64-bit key in a sorted tree; the tree is locked meanwhile.
// Sync_StoreLocked: enter the lock member at +0xc, find the slot for key (thiscall member), store *src, leave the lock.
struct SyncLock {
  void Enter();
  void Leave();
};

struct SyncTable {
  int pad_0[3];
  SyncLock lock;                                       // +0xc
  int* FindNodeValuePtr(int key);
  void StoreLocked(int key, int* src);
};

// FUNCTION: 005621b0 ?StoreLocked@SyncTable@@QAEXHPAH@Z
void SyncTable::StoreLocked(int key, int* src) {
  lock.Enter();
  int* slot = FindNodeValuePtr(key);
  *slot = *src;
  lock.Leave();
}
