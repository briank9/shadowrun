// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Tells the light manager that a model has moved.
// NAME: Adept::RootJointElement::NotifyMoved
struct NotifyTarget {
  virtual void slot_0();
  virtual void slot_1();
  virtual void slot_2();
  virtual void slot_3();
  virtual void slot_4();
  virtual void Notify(void* who);
};

extern NotifyTarget* g_notify_target;

struct NotifyOwner {
  char pad_0[0x74];
  int field_74;
  void Obj_NotifyIfFlag1(unsigned int flags);
};

// FUNCTION: 00513b00
void NotifyOwner::Obj_NotifyIfFlag1(unsigned int param_1) {
  if ((param_1 & 1) != 0) {
    if (field_74 != -1) {
      g_notify_target->Notify(this);
    }
  }
}
