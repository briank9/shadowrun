// STATUS: MATCH
// NAME: CXUIDedicatedServerList::ResetPings
// DOES: [Menus] Clears the measured pings of the server list and marks the list for a new build.
// Obj_EnableAfterInit: calls the reset helper on the member at +0x48, sets the flag byte at +0x44, returns 0.
struct SubList {
  void ResetAndFreeBuffer();
};

struct Obj {
  char pad_0[0x44];
  char flag_44;
  char pad_45[3];
  SubList sub_48;
  int EnableAfterInit();
};

// FUNCTION: 00459080
int Obj::EnableAfterInit() {
  sub_48.ResetAndFreeBuffer();
  flag_44 = 1;
  return 0;
}
