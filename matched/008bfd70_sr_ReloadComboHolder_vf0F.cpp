// STATUS: MATCH
// DOES: [Animation] Moves the present part of a reload that is played in steps on by a time; begins with the first part.
// NAME: sr::ReloadComboHolder::Advance
struct Controller {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void vf0F(float dt, int arg);
};
struct Child {
  char pad_0[0x14];
  Controller* controller;
  float weight;
};
struct Handle { void* Resolve(); };

namespace sr {
struct ReloadComboHolder {
  char pad_0[8];
  Child* children[6];
  int index;
  char pad_24[8];
  Handle handle;
  void vf0F(float dt, int arg);
};

// FUNCTION: 008bfd70
void ReloadComboHolder::vf0F(float dt, int arg) {
  if (index == -1) {
    handle.Resolve();
    index = 0;
    children[index]->weight = 1.0f;
  }
  children[index]->controller->vf0F(dt, arg);
}
}
