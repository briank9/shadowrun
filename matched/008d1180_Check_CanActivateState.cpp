// STATUS: MATCH
// FUNCTION: 008d1180
char Table_EntryIsValid();

struct StateOwner {
  char pad_0[0x3ea];
  char field_3ea;
  char pad_3eb[0x454 - 0x3eb];
  char field_454;
  int Check_CanActivateState();
};

int StateOwner::Check_CanActivateState() {
  char cVar1 = Table_EntryIsValid();
  if (cVar1 == 0 && field_3ea == 0 && field_454 != 0) {
    return 1;
  }
  return 0;
}
