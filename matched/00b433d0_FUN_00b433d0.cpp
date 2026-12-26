// STATUS: MATCH
// DOES: [Animation] Adds the bodies and joints of a ragdoll to the world, if they are in none; asks the filters again if wanted.
// NAME: hkaRagdollInstance_addToWorld
struct Entity { char pad_0[8]; void* world; };
struct Constraint;
struct World {
  void AddEntityBatch(Entity** e, int n, int act);
  void AddConstraint(Constraint* c);
  void UpdateCollisionFilterOnEntity(Entity* e, int a, int b);
};
struct Counted { char pad_0[0x10]; int count; };
struct PhysSystem {
  char pad_0[8];
  Entity** entities;
  int numEntities;
  char pad_10[4];
  Constraint** constraints;
  int numConstraints;
  char pad_1c[4];
  Counted* info;
  int AddToWorld(World* w, bool updateFilters);
};
// FUNCTION: 00b433d0
int PhysSystem::AddToWorld(World* w, bool updateFilters) {
  Entity* e = entities[0];
  if (e != 0 && e->world != 0) return 1;
  w->AddEntityBatch(entities, numEntities, 1);
  for (int i = 0; i < numConstraints; i++) {
    w->AddConstraint(constraints[i]);
  }
  if (updateFilters) {
    int n = info->count;
    for (int i = 0; i < n; i++) {
      w->UpdateCollisionFilterOnEntity(entities[i], 1, 0);
    }
  }
  return 0;
}
