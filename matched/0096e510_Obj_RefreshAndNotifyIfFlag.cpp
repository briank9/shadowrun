// STATUS: MATCH
// DOES: [Animation] Puts the hands onto the weapon and refreshes the model.
// NAME: sr::Biped::FitHandsToWeapon
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
  virtual void Notify(int a);
  char pad_0[0x80];
  unsigned flags;
};

struct Holder {
  int d; Target* Resolve();
};

void __stdcall FUN_00968600(int a);

struct Obj {
  char pad_0[0x60];
  Holder h;
  char pad_64[0x350 - 0x64];
  char enabled;
  void Class_ApplyRangeKernels();
  void Obj_RefreshAndNotifyIfFlag(int a);
};

// FUNCTION: 0096e510
void Obj::Obj_RefreshAndNotifyIfFlag(int a) {
  if (enabled == 0) {
    return;
  }
  FUN_00968600(a);
  Class_ApplyRangeKernels();
  Target* t = h.Resolve();
  t->flags |= 2;
  t->Notify(-1);
}
