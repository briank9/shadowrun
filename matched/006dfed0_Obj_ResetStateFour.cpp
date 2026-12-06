// STATUS: MATCH
struct StateObj {
  char pad_0[0x40];
  unsigned char state40;
  unsigned int v44;
  void Thunk_Forward0049bb60(int a);
  StateObj* Obj_ResetStateFour(int a);
};

// FUNCTION: 006dfed0 ?Obj_ResetStateFour@StateObj@@QAEPAU1@H@Z
StateObj* StateObj::Obj_ResetStateFour(int a) {
  Thunk_Forward0049bb60(a);
  state40 = 4;
  v44 = 0;
  return this;
}
