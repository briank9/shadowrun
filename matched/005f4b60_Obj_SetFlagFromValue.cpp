// STATUS: MATCH
// DOES: [Core] Copies the first 32-bit value of the given record to offset 0x1c4 of the object and sets the byte at offset 0x199 of the object to 1.
struct Obj {
  char pad_0[0x199];
  char field_199;
  char pad_19a[0x1c4 - 0x19a];
  int field_1c4;
  void Obj_SetFlagFromValue(int* p);
};

// FUNCTION: 005f4b60
void Obj::Obj_SetFlagFromValue(int* p) {
  field_1c4 = *p;
  field_199 = 1;
}
