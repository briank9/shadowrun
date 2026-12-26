// STATUS: MATCH
// DOES: [Physics] Calls Obj_ZeroField0xFC (00ac7020) on the value at +0x08 of the object.
struct World {
  void World_SimulateTick();
};
struct WorldHolder {
  char pad_0[8];
  World* field_8;
  void Thunk_WorldSimulateTick();
};

// FUNCTION: 00aa44e0
void WorldHolder::Thunk_WorldSimulateTick() {
  this->field_8->World_SimulateTick();
}
