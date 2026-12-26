// STATUS: MATCH (automatch: twin of 00aa44c0)
// DOES: [Physics] Calls 00ac4750 on the value at +0x08 of the object.
// NAME: Havok_Call_00ac4750
struct World {
  void World_SimulateTick();
};
struct WorldHolder {
  char pad_0[8];
  World* field_8;
  void Havok_FUN_00aa4480();
};

// FUNCTION: 00aa4480
void WorldHolder::Havok_FUN_00aa4480() {
  this->field_8->World_SimulateTick();
}
