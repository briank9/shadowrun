// STATUS: MATCH
struct S683b {
  char pad_0[0x58];
  void FUN_00683b50(char** out);
};

// FUNCTION: 00683b50
void S683b::FUN_00683b50(char** out)
{
  *out = (char*)this + 0x58;
}
