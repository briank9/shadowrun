// STATUS: MATCH
// NAME: Netlib::UserIdentifier::IsUnset
// DOES: [Network] Returns whether a user identifier is unset.
struct Obj {
  char pad_0[0x48];
  int field_48;
  int field_4c;
  int IsDefaultSentinelState();
};

// FUNCTION: 00409420
int Obj::IsDefaultSentinelState() {
  if (field_48 == 0 && field_4c == (int)0x80000000) {
    return 1;
  }
  return 0;
}
