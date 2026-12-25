// STATUS: MATCH
// DOES: [Network] Writes the address of the part at offset 0x58 of the object to the 32-bit value at offset 0 of the given record.
struct S683b {
  char pad_0[0x58];
  void FUN_00683b50(char** out);
};

// FUNCTION: 00683b50
void S683b::FUN_00683b50(char** out)
{
  *out = (char*)this + 0x58;
}
