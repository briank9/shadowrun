// STATUS: MATCH (returns the out pointer)
// DOES: [Debug] Writes the byte at +0x10 of the first argument to the place given by the second argument and returns the second argument.
// NAME: Havok_Value_Write_00a4ac70
struct Src { char pad_0[0x10]; unsigned char b_10; };

// FUNCTION: 00a4ac70
unsigned char* Havok_FUN_00a4ac70(const Src* s, unsigned char* out)
{
  *out = s->b_10;
  return out;
}
