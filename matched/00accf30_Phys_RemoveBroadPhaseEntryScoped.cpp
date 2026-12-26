// STATUS: MATCH
// DOES: [Physics] Marks the island of a constraint as to be checked and takes the constraint out of the world, with the world locked meanwhile.
// NAME: hkWorldOperationUtil_removeConstraintLocked
struct Collidable {
  char pad_0[0x27];
  unsigned char flags27;
};
struct Entity {
  char pad_0[8];
  Collidable* coll;
};
struct World {
  char pad_0[0x7c];
  int pending;              // +0x7c
  int lockCount;            // +0x80
  int pad_84;
  bool block;               // +0x88
  char pad_89[0x11c - 0x89];
  int listeners;            // +0x11c
  void ExecutePending();    // 0xaa4650
  void Lock() { lockCount++; }
  void Unlock() {
    lockCount--;
    if (lockCount == 0 && pending != 0 && !block)
      ExecutePending();
  }
};
void World_Notify(World* w, Entity* e);       // 0xacc7d0
void Entity_RemoveBroadPhase(Entity* e);      // 0xadee90

static inline void Remove(World* w, Entity* e, int notify) {
  if (notify && w->listeners)
    World_Notify(w, e);
  Entity_RemoveBroadPhase(e);
}

// FUNCTION: 00accf30
void Phys_RemoveBroadPhaseEntryScoped(World* w, Entity* e, int notify) {
  e->coll->flags27 = (e->coll->flags27 & ~2) | 1;
  if (w->lockCount) {
    Remove(w, e, notify);
    return;
  }
  w->Lock();
  Remove(w, e, notify);
  w->Unlock();
}
