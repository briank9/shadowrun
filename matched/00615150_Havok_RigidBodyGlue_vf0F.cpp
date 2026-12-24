// STATUS: MATCH
// DOES: [Physics] Calls the base method, then refreshes the collision filter of the owned rigid body in the given world.
struct hkpCollidable { char pad[0x10]; signed char m_ownerOffset; void* getOwner() const { return (void*)((char*)this + m_ownerOffset); } };
struct hkpWorldObject { char pad[0x10]; hkpCollidable m_collidable; };
struct hkpWorld { void updateFilter(void* e, int a, int b); };
struct Phys { char pad[0x154]; hkpWorld* m_world; };
struct RigidBodyGlue { char pad[0x18]; hkpWorldObject* m_18; char pad1c[3]; bool m_1f; void Basevf0F(Phys* w, int b); void vf0F(Phys* w, int b); };
// FUNCTION: 00615150
void RigidBodyGlue::vf0F(Phys* w, int b) {
  Basevf0F(w, b);
  if (w && m_18 && m_1f) w->m_world->updateFilter(m_18->m_collidable.getOwner(), 0, 1);
}
