// STATUS: MATCH
// DOES: [Core] Returns whether a value equals the one at offset 0x34 of a file header; a small part of the code that loads DLLs.
// Fastcall: returns 1 when the first argument equals the dword at +0x34 of the second.
// FUNCTION: 00988cfb
struct S {
  char pad_0[0x34];
  unsigned f_34;
};

int __fastcall FUN_00988cfb(unsigned v, S* s) {
  return v == s->f_34;
}
