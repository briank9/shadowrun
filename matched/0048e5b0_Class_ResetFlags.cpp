// STATUS: MATCH
// NAME: ErrorList::Clear
// DOES: [Debug] Creates an empty list of error texts.
// Class_ResetFlags: zeroes the int at +0x6614, the short at +0x14 and the byte at +0x214.
struct Class {
  char pad_0[0x14];
  short field_14;
  char pad_16[0x214 - 0x16];
  char field_214;
  char pad_215[0x6614 - 0x215];
  int field_6614;
  void ResetFlags();
};

// FUNCTION: 0048e5b0
void Class::ResetFlags() {
  field_6614 = 0;
  field_14 = 0;
  field_214 = 0;
}
