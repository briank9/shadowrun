// STATUS: MATCH
// DOES: [Core] Works on the lock at offset 0x130 of the world (0x12790c4) and returns the object; the start or end of a guarded section.
// Wrap_SyncWaitCountZero: calls a thiscall on the sub-object at global+0x130 and returns this (in eax).
struct SyncPool {
  void WaitCountZero();
};

struct SyncHolder {
  char pad_0[0x130];
  SyncPool pool;
};

extern SyncHolder* g_sync_holder;

struct SyncWrap {
  SyncWrap* Wrap();
};

// FUNCTION: 00504a50
SyncWrap* SyncWrap::Wrap() {
  g_sync_holder->pool.WaitCountZero();
  return this;
}
