// STATUS: MATCH
struct Flagged {
  char pad_0[0x5d];
  unsigned char field_5d;
};

struct Holder {
  char pad_0[0x340];
  Flagged* field_340;
  unsigned char Get_ObjFlag0x5DOrZero();
};

// FUNCTION: 007700d0
unsigned char Holder::Get_ObjFlag0x5DOrZero() {
  if (field_340 != 0) {
    return field_340->field_5d;
  }
  return 0;
}
