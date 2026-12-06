// STATUS: MATCH
struct World {
  void World_SimulateTick();
};
struct WorldHolder {
  char pad_0[8];
  World* field_8;
  void Thunk_WorldSimulateTick();
};

// FUNCTION: 00aa44c0
void WorldHolder::Thunk_WorldSimulateTick() {
  this->field_8->World_SimulateTick();
}
