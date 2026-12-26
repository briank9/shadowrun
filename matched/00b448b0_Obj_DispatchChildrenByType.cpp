// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Switches the motors of all joints of a ragdoll on.
// NAME: hkaRagdollPoweredConstraintController_startMotors
struct Item;
struct Flag {
  char value;
  Flag(bool value) : value(value) {}
};
struct Obj {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual int Type();
  char pad[0xa8];
  float value;
  void sub_ae3350(Item*, Flag);
  void sub_ae32b0(const void*);
  void sub_aba9e0(Item*, Flag);
};
struct Item {
  char pad[12];
  Obj* object;
};
struct Info {
  char pad[16];
  int count;
};
struct Parent {
  char pad[20];
  Item** children;
  char pad18[8];
  Info* info;
};
extern int g_data_1164200;

// FUNCTION: 00b448b0
void Obj_DispatchChildrenByType(Parent* parent) {
  int count = parent->info->count;
  for (int i = 0; i < count; ++i) {
    Item* item = i ? parent->children[i - 1] : 0;
    if (!item)
      continue;
    Obj* obj = item->object;
    if (!obj)
      continue;
    switch (obj->Type()) {
    case 2:
      obj->sub_aba9e0(item, true);
      obj->value = 0.0f;
      break;
    case 7:
      obj->sub_ae3350(item, true);
      obj->sub_ae32b0(&g_data_1164200);
      break;
    }
  }
}
