// STATUS: MATCH
// NAME: sr::State_Obey::DispatchMessage
// DOES: [AI] Hands a message on to both parts of the state, for moving and for shooting, when they are there; virtual function 16 of sr::State_Obey.
// sr::State_Obey::vf10: forwards one argument to virtual slot 16 of two child objects (+0x4c and +0x50), null-checked.
struct Target {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(int x);
};

struct State_Obey {
  char pad_0[0x4c];
  Target* field_4c;                                    // +0x4c
  Target* field_50;                                    // +0x50
  void vf10(int x);
};

// FUNCTION: 00823130
void State_Obey::vf10(int x) {
  if (field_4c != 0)
    field_4c->v16(x);
  if (field_50 != 0)
    field_50->v16(x);
}
