// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Notes that the place of an object is up to date and tells the light manager when it moved; second version.
// NAME: Elemental::Element::UpdatePlaceFromParent
struct Dispatcher {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void Notify(void* who);
};
extern Dispatcher* g_disp;
namespace Adept {
struct DecalManager {
  char pad0[0x74];
  int f74;
  char pad1[0x84 - 0x78];
  unsigned f84;
  void vf17(unsigned flags);
};
}

// FUNCTION: 005446a0
void Adept::DecalManager::vf17(unsigned flags) {
  f84 &= ~2u;
  if ((flags & 1) == 0 || f74 == -1) return;
  Dispatcher* d = g_disp;
  d->Notify(this);
}
