// STATUS: MATCH (returns the out pointer)
struct Src { char pad_0[0x10]; unsigned char b_10; };

// FUNCTION: 00a4ac70
unsigned char* Havok_FUN_00a4ac70(const Src* s, unsigned char* out)
{
  *out = s->b_10;
  return out;
}
