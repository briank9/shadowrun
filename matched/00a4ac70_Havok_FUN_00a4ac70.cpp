// STATUS: 85.7% (out pointer kept in edx; original reuses eax for it after s is dead)
struct Src { char pad_0[0x10]; unsigned char b_10; };

// FUNCTION: 00a4ac70
void Havok_FUN_00a4ac70(const Src* s, unsigned char* out)
{
  *out = s->b_10;
}
