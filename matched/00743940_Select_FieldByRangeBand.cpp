// STATUS: MATCH
// DOES: [Network] Returns one of three values by the number of players: at offset 0x334 below 12, at offset 0x338 below 16, else at offset 0x33c.
// FLAGS: /O2 /Gy
struct RangeOwner {
  char pad_0[0x334];
  int field_334;
  int field_338;
  int field_33c;
  int Select_FieldByRangeBand(int param_1);
};

// FUNCTION: 00743940
int RangeOwner::Select_FieldByRangeBand(int param_1) {
  if (param_1 >= 0x10) {
    return field_33c;
  }
  if (param_1 >= 0xc) {
    return field_338;
  }
  return field_334;
}
