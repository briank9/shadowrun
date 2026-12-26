// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Containers] Works out the hash of a text (times 31, 31 bits).
// NAME: HashString31
// Hash of a NUL-terminated string (h = h * 31 + c), the string arrives in edx (fastcall second argument), result masked to 31 bits.
// FUNCTION: 00bdae70
unsigned int __fastcall FUN_00bdae70(int unused, const char* s) {
  int h = 0;
  if (*s) {
    do {
      h = h * 31 + *s;
      ++s;
    } while (*s);
  }
  return h & 0x7fffffff;
}
