// STATUS: MATCH
// DOES: [Weapons] Mission script action for the weapons of a character: give, take, select one, previous, next or reload.
// NAME: sr::Action_Weapon::Execute
extern void* DAT_01279d84;
extern void* DAT_019579e8;

struct ClassInfo {
  bool IsA(void* cls);                                   // 0x488ca0
};

struct Obj;
struct HandleRef {
  Obj* Resolve();                                        // 0x4dbf00
};
struct Owner {
  char pad_0[0x10];
  HandleRef ref;                                         // +0x10
};
struct Obj {
  void* vt;
  int f4;
  ClassInfo* cls;                                        // +0x8
  char pad_c[0x1cc];
  Owner* owner;                                          // +0x1d8
};

namespace Adept {
struct AIInterface {
  virtual void vf00();
  void vf33();                                           // 0x50afe0
  int GetState();                                        // 0x5b2470
  Obj* GetTarget();                                      // 0x5b24d0
  char pad_4[0x4c];
  bool done;                                             // +0x50
};
}

namespace sr {
struct Action_Weapon : Adept::AIInterface {
  char pad_54[0x4];
  int mode;                                              // +0x58
  void vf33();
  void Do1(Obj* o);                                      // 0x831900
  void Do2(Obj* o);
  void Do3(Obj* o);
  void Do4(Obj* o);                                      // 0x8313b0
  void Do5(Obj* o);                                      // 0x8313d0
  void Do6(Obj* o);
};

// FUNCTION: 008319a0
void Action_Weapon::vf33() {
  Adept::AIInterface::vf33();
  if (done) return;
  if (GetState() == 1) {
    Obj* o = GetTarget();
    if (o != 0) {
      if (o->cls->IsA(DAT_01279d84)) { Owner* w = o->owner; o = w->ref.Resolve(); }
      if (o != 0 && o->cls->IsA(DAT_019579e8)) {
        switch (mode) {
        case 1: Do1(o); break;
        case 2: Do2(o); break;
        case 3: Do3(o); break;
        case 4: Do4(o); break;
        case 5: Do5(o); break;
        case 6: Do6(o); break;
        }
      }
    }
  }
  done = true;
}
}
