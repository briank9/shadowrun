// STATUS: MATCH
// DOES: [Network] Copies the user number at offset 0x48 of the given address, or of none, to offset 0xa8 and clears the text form.
struct Pair7c { int x; int y; };
struct Src7c { char pad_0[0x48]; };
struct Owner7c {
  char pad_0[0x64];
  char flag64;
  char pad_65[0x43];
  int a8;
  int ac;
  void Set(const Src7c* s);
};
// FUNCTION: 007c5bd0
void Owner7c::Set(const Src7c* s) {
  Pair7c* p = s ? (Pair7c*)((char*)s + 0x48) : 0;
  a8 = p->x;
  ac = p->y;
  flag64 = 0;
}
