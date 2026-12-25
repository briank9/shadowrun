// STATUS: MATCH
// DOES: [Game modes] Returns the sum of the three numbers from offset 0x4d8 to 0x4e0 of the given object; virtual function 128 of sr::srGameType and 4 more classes.
// Stdcall member: this is the first stack argument (ret 4).
struct srGameType {
  char pad_0[0x4d8];
  int field_4d8;
  int field_4dc;
  int field_4e0;
  int __stdcall vf80();
};

// FUNCTION: 00750950
int __stdcall srGameType::vf80() {
  return field_4e0 + field_4dc + field_4d8;
}
