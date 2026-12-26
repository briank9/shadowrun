// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out whether a font has a character.
// NAME: SizedFont_HasGlyph
int __stdcall Table_LookupCodeRange(int tbl, int code);

// FUNCTION: 00bb2d43
int __stdcall Table_LookupBoolResult(int* p, int code, unsigned* out) {
  if (p == 0 || *p == 0 || out == 0) {
    return 0x80000006;
  }
  int r = Table_LookupCodeRange(*p + 0x130, code);
  *out = (unsigned)(r != 0);
  return 0;
}
