// STATUS: MATCH
// DOES: [Network] Notes which of the ten tech items a character has and how many, for one player.
// FUNCTION: 00983010
struct Handle {
  char Map_IsRangeNonEmptyB(int idx);
};
struct TechUpdate {
  char pad_0[0x272];
  char flag_272;
  char pad_273[0x278 - 0x273];
  char tbl[0x3c4 - 0x278];
  int field_3c4[0x10];
  Handle* ResolveHandle();
  void vf02(int p);
};

void TechUpdate::vf02(int p) {
  Handle* h = ResolveHandle();
  field_3c4[p] = 0;
  int i = 10;
  char* row = tbl + p * 10;
  do {
    if (h->Map_IsRangeNonEmptyB(i)) {
      field_3c4[p] = field_3c4[p] + 1;
      row[i] = 1;
    } else {
      row[i] = 0;
    }
    i++;
  } while (i < 0x14);
  flag_272 = 0;
}
