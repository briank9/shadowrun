// STATUS: MATCH
// Thiscall: returns true when the count at +0x64 is positive (xor eax,eax; cmp; setg al).
// FUNCTION: 0060da50
struct Class {
  char pad_0[0x64];
  int field_0c;
  bool HasEntries();
};

bool Class::HasEntries() {
  return 0 < field_0c;
}
