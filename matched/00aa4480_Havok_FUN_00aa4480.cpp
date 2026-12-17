// STATUS: MATCH (automatch: twin of 00aa44c0)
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
