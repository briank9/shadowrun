// STATUS: MATCH
// DOES: [Physics] Has all actions of the active islands do their work with the present step.
// NAME: hkSimulation_applyActions
struct Context;
struct Child {
  virtual void v00();
  virtual void v01();
  virtual void Notify(Context* ctx);
};

template<class T>
struct Array {
  T* data;
  int count;
};
struct Group {
  char pad[0x3c];
  Array<Child*> children;
};
struct Context { int field0; };
struct Owner {
  char pad[0x28];
  Array<Group*> groups;
  char pad_30[0x190 - 0x30];
  Context ctx;
};
struct Obj {
  char pad[8];
  Owner* owner;
  void Obj_NotifyChildrenNested8();
};

// FUNCTION: 00ac4b00
void Obj::Obj_NotifyChildrenNested8() {
  Array<Group*>& groups = owner->groups;
  for (int i = 0; i < groups.count; ++i) {
    Array<Child*>& children = groups.data[i]->children;
    for (int j = 0; j < children.count; ++j)
      children.data[j]->Notify(&owner->ctx);
  }
}
