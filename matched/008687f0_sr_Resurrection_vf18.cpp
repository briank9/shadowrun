// STATUS: MATCH
// DOES: [Magic] Carries out the resurrection and breaks it off when the caster is dead, down or turned to smoke.
// NAME: sr::Resurrection::LateUpdate
namespace sr {
struct Ref {
  unsigned key;
  void* Get();
};
struct Actor {
  char pad[0x1c];
  Ref ref;
  char pad20[0x904 - 0x20];
  bool disabled;
  char pad905[0x7f];
  float amount;
  bool Check(void*);
};
struct Handle {
  unsigned key;
  Actor* Get();
};
struct Resurrection {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c();
  virtual void Stop();
  char pad04[0x34];
  Handle handle;
  char pad3c[0xb9 - 0x3c];
  bool enabled;
  char padba[0x2a];
  bool active;
  void Process();
  void Update();
  void vf18();
};

// FUNCTION: 008687f0
void Resurrection::vf18() {
  if (enabled) {
    Actor* actor = handle.Get();
    if (!actor->Check(actor->ref.Get()) || actor->disabled || actor->amount > 0.05000000074505806) {
      active = false;
      Stop();
      return;
    }
    Process();
    if (active)
      Update();
  } else {
    active = false;
  }
}
}
