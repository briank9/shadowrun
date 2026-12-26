// STATUS: MATCH
// DOES: [Physics] Tells the parts of the shape of a body, by its type, that something has changed (purpose not certain).
// NAME: hkRigidBody_UpdateShapeListeners_00ab3760
struct Listener {
  virtual void v0();
  virtual void Notify();
};
struct State {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual Listener* GetListener();
  char pad04[8];
  int type;
  Listener listener;
};
struct Owner {
  char pad[16];
  State* state;
  char pad14[0x94];
  unsigned char mode;
  void DispatchOnType();
};

// FUNCTION: 00ab3760
void Owner::DispatchOnType() {
  State* s = state;
  if (s) {
    int type = s->type;
    if (type == 10)
      s->listener.Notify();
    if (mode != 7 && (type == 27 || type == 19))
      s->GetListener()->Notify();
    if (type == 2)
      state->listener.Notify();
    if (mode != 7 && type == 11)
      s->listener.Notify();
  }
}
