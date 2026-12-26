// STATUS: MATCH
// DOES: [Physics] Wakes a body and applies a force for a time at a point (which kind of force is a guess).
// NAME: hkRigidBody_applyForceAtPoint_00b53230
// Thiscall with (float, int, int): calls this->RegisterInListIfIdle(), then virtual slot 20 (+0x50) of the sub-object at +0xa0 with the same three args.
struct Sub {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(float a, int b, int c);              // slot 0x50
};

struct Obj {
  char pad_0[0xa0];
  Sub sub;                                              // +0xa0
  void RegisterInListIfIdle();
  void Forward(float a, int b, int c);
};

// FUNCTION: 00b53230
void Obj::Forward(float a, int b, int c) {
  RegisterInListIfIdle();
  sub.v20(a, b, c);
}
