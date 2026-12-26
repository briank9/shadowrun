// STATUS: MATCH
// DOES: [Map] Destroys a portal with its lists.
// NAME: sr::srPortal::~srPortal
// sr::srPortal dtor: drains the three lists at +0x134/+0x144/+0x154, then the lists and the base are destroyed
// (EH states 3 -> 2 -> 1 -> 0 -> -1).
struct Base {
  virtual ~Base();                                              // 0x509e00
};
struct HandleList480fc0 {
  char pad_0[0x10];
  void DrainAndRelease();                                       // 0x481030
  ~HandleList480fc0();                                                      // 0x480fc0
};

namespace sr {
struct srPortal : Base {
  char pad_4[0x130];
  HandleList480fc0 a_134;
  HandleList480fc0 b_144;
  HandleList480fc0 c_154;
  virtual ~srPortal();
};

// FUNCTION: 008efba0
srPortal::~srPortal() {
  a_134.DrainAndRelease();
  b_144.DrainAndRelease();
  c_154.DrainAndRelease();
}
}
