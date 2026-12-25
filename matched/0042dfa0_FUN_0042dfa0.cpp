// STATUS: MATCH
// DOES: [Network] Returns whether two key parts are equal: both unset, or the same 8 bytes.
int __cdecl Cmp8(const char* a, const char* b, unsigned n);
struct R { char flag; char pad0; char name[1]; char Test(const char* p); };
// FUNCTION: 0042dfa0
char R::Test(const char* p) {
  if (flag != 0) return *p;
  return Cmp8(name, p + 2, 8) == 0;
}
