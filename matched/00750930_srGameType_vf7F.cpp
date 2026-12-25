// STATUS: MATCH
// DOES: [Game modes] Returns the sum of the numbers at offsets 0x4b0, 0x4b4 and 0x4e8 of the given object; virtual function 127 of sr::srGameType and 4 more classes.
// Stdcall member: this is the first stack argument (ret 4).
struct srGameType {
  char pad_0[0x4b0];
  int field_4b0;
  int field_4b4;
  char pad_4b8[0x30];
  int field_4e8;
  int __stdcall vf7F();
};

// FUNCTION: 00750930
int __stdcall srGameType::vf7F() {
  return field_4e8 + field_4b4 + field_4b0;
}
