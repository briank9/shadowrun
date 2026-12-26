// STATUS: MATCH (automatch: twin of 00aa44c0)
// DOES: [Physics] Calls 00ac4770 on the value at +0x08 of the object.
// NAME: Havok_Call_00ac4770
struct World {
  void World_SimulateTick();
};
struct WorldHolder {
  char pad_0[8];
  World* field_8;
  void Havok_FUN_00aa4490();
};

// FUNCTION: 00aa4490
void WorldHolder::Havok_FUN_00aa4490() {
  this->field_8->World_SimulateTick();
}
