// STATUS: MATCH
// DOES: [Core] Returns whether the three 32-bit values from offset 0x44 on are equal in two records.
struct Key44 {
  char pad[0x44];
  int a44;
  int a48;
  int a4c;
  __declspec(noinline) int Same(const Key44* o);
};

// FUNCTION: 00662d00
__declspec(noinline) int Key44::Same(const Key44* o)
{
  if (a44 == o->a44 && a48 == o->a48 && a4c == o->a4c) return 1;
  return 0;
}
