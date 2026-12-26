// STATUS: MATCH
// DOES: [Physics] After a body was moved: updates its box, its place in the search structure and its contacts; while the world is locked the order is kept for later.
// NAME: hkEntity_updateCachedAabbAndRecollide
struct hkBool {
  char m_bool;
  hkBool() {}
  hkBool(bool b) { m_bool = (char)b; }
  hkBool(const hkBool& o) { m_bool = o.m_bool; }
};

struct hkpWorld;
struct hkpEntity;

struct Op {
  char type;
  hkpEntity* entity;
};

struct hkpBroadPhase {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void vf7(hkpEntity** e, int n, hkpWorld* w, hkBool b);
};

struct hkpEntity {
  char pad0[8];
  hkpWorld* m_world;
  char pad1[4];
  void* m_10;
  char pad2[0xa8 - 0x14];
  char m_a8;
  hkBool isFixed();
  void activate();
};

struct hkpWorld {
  char pad0[8];
  hkpBroadPhase* m_bp;
  char pad1[0x7c - 0xc];
  int m_pendingCount;
  int m_lockCount;
  char pad2[4];
  char m_block;
  char pad3[0xcf - 0x89];
  char m_cf;
  void queueOperation(const Op& op);
  void executePending();
  void unlock() {
    if (--m_lockCount == 0 && m_pendingCount != 0 && !m_block)
      executePending();
  }
};

void Phys_BroadPhaseSetupTemps(hkpEntity** e, int n, hkpWorld* w);
void Scene_NotifyChildren(hkpWorld* w, hkpEntity* e);

// FUNCTION: 00ab3460
void Sim_DispatchGuardedStep(hkpEntity* entity)
{
  hkpWorld* world = entity->m_world;
  if (!world) return;
  if (world->m_lockCount) {
    Op op;
    op.type = 0x15;
    op.entity = entity;
    world->queueOperation(op);
    return;
  }
  world->m_lockCount++;
  hkpEntity* e = entity;
  world->m_bp->vf7(&e, 1, world, hkBool(false));
  if (entity->m_10)
    Phys_BroadPhaseSetupTemps(&e, 1, world);
  if (!entity->isFixed().m_bool) {
    if (world->m_cf && entity->m_a8 != 7)
      entity->activate();
    Scene_NotifyChildren(world, entity);
  }
  world->unlock();
}
