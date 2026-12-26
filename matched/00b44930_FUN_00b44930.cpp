// STATUS: MATCH
// DOES: [Animation] Switches the motors of all joints of a ragdoll off.
// NAME: hkaRagdollPoweredConstraintController_stopMotors
struct hkBool {
  char value;
  hkBool(bool b) : value(b) {}
};
struct Child;
struct Shape {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int GetType();
  void SetFlagAndClearBuf(Child *, hkBool);
  void SetFlagAndClearBufB(Child *, hkBool);
};
struct Child {
  char pad[0xc];
  Shape *shape;
};
struct Info {
  char pad[0x10];
  int count;
};
struct Group {
  char pad[0x14];
  Child **children;
  char pad18[8];
  Info *info;
};

// FUNCTION: 00b44930
void DispatchByType(Group *group) {
  int count = group->info->count;
  for (int i = 0; i < count; ++i) {
    if (i == 0)
      continue;
    Child *child = group->children[i - 1];
    if (child && child->shape) {
      Shape *shape = child->shape;
      switch (shape->GetType()) {
      case 2: shape->SetFlagAndClearBuf(child, false); break;
      case 7: shape->SetFlagAndClearBufB(child, false); break;
      }
    }
  }
}
