// STATUS: MATCH
// DOES: [Physics] Calls World_SimulateTick (00ac73d0) on the value at +0x08 of the object with the argument; used by Havok_RunStepJob.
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
