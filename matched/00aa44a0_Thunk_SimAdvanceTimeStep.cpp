// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Target {
  void Advance(float dt);
};

struct Thunk {
  char pad_0[8];
  Target* field_8;
  void Thunk_SimAdvanceTimeStep(float dt);
};

// FUNCTION: 00aa44a0
void Thunk::Thunk_SimAdvanceTimeStep(float dt) {
  field_8->Advance(dt);
}
