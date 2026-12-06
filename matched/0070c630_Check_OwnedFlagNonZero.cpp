// STATUS: MATCH
struct OwnedFlag {
  char pad_0[4];
  char flag;
};

struct OwnerHolder {
  char pad_0[0x230];
  OwnedFlag* field_230;
  int Check_OwnedFlagNonZero();
};

// FUNCTION: 0070c630
int OwnerHolder::Check_OwnedFlagNonZero() {
  if (field_230 && field_230->flag != 0)
    return 1;
  return 0;
}
