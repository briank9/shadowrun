// STATUS: MATCH
// DOES: [Animation] Passes a call on to the present part of a chain of close combat strikes (slot 12).
// NAME: sr::MeleeComboHolder::ForwardSlot12
namespace sr {
struct MeleeComboSub {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual void v7();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
};
struct MeleeComboElem {
  char pad_0[0x14];
  MeleeComboSub* sub;
};
struct MeleeComboHolder {
  char pad_0[0x8];
  MeleeComboElem* items[8];
  int idx;
  void vf12();
};
}

// FUNCTION: 008c0590
void sr::MeleeComboHolder::vf12() {
  int i = idx;
  if (i < 0) i = 0;
  items[i]->sub->v18();
}
