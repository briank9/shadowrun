// STATUS: MATCH
// DOES: [Physics] Calls Sync_IncrementAndUnlock (00ac7390) on the value at +0x08 of the object; used by Havok_RunStepJob.
struct World {
  void World_SimulateTick();
};
struct WorldHolder {
  char pad_0[8];
  World* field_8;
  void Thunk_WorldSimulateTick();
};

// FUNCTION: 00aa44d0
void WorldHolder::Thunk_WorldSimulateTick() {
  this->field_8->World_SimulateTick();
}
