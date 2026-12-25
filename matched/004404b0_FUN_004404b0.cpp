// STATUS: MATCH (automatch: twin of 00aa44c0)
// DOES: [Core] Returns whether the class of the object at offset 8 comes from the given class.
struct World {
  void World_SimulateTick();
};
struct WorldHolder {
  char pad_0[8];
  World* field_8;
  void FUN_004404b0();
};

// FUNCTION: 004404b0
void WorldHolder::FUN_004404b0() {
  this->field_8->World_SimulateTick();
}
