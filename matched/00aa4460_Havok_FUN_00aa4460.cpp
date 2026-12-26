// STATUS: MATCH (automatch: twin of 00aa44a0)
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Passes a time step on to the simulation of the world.
// NAME: hkWorld_CallSimulationStepA_00aa4460
struct Target {
  void Advance(float dt);
};

struct Thunk {
  char pad_0[8];
  Target* field_8;
  void Havok_FUN_00aa4460(float dt);
};

// FUNCTION: 00aa4460
void Thunk::Havok_FUN_00aa4460(float dt) {
  field_8->Advance(dt);
}
