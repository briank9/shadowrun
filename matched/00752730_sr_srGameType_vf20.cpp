// STATUS: MATCH
// Stdcall helper (two stack args, ret 8, ecx unused): if the object pointer is non-null, add the value to the int at +0x47c.
struct srGameType {
  char pad_0[0x478];
  int field_478;
  int field_47c;
};

// FUNCTION: 00752730
void __stdcall vf20(srGameType* self, int value) {
  if (self != 0) {
    self->field_47c += value;
  }
}
