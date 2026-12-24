// STATUS: MATCH
// DOES: [Weapons] Ends or breaks off the reload of the weapon in hand.
// NAME: sr::Biped::EndReload
struct IntSlot { int Lookup(); };
struct Notified { void NotifyIfTypeMatch(); };

struct Obj {
  char pad_0[0x830];
  unsigned char f830;                                  // +0x830
  unsigned char f831;                                  // +0x831
  char pad_832;
  unsigned char f833;                                  // +0x833
  char pad_834[4];
  int tbl[4];                                          // +0x838
  unsigned char f848;                                  // +0x848
  void ResetPlayFlags();
};

// FUNCTION: 00940150
void Obj::ResetPlayFlags() {
  if (f833 < 4) {
    int r = ((IntSlot*)&tbl[f833])->Lookup();
    if (r != 0) ((Notified*)r)->NotifyIfTypeMatch();
    f830 = 0;
    f831 = 0;
    f848 = 0;
  }
}
