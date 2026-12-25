// STATUS: MATCH
// DOES: [Game modes] Adds the given value to the 32-bit value at offset 0x47c of the given record; does nothing when the first argument is null; virtual function 32 of sr::srGameType and 4 more classes.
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
