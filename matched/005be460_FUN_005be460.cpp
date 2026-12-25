// STATUS: MATCH
// DOES: [Shared] Exchanges two values of 4 bytes.
// FUNCTION: 005be460
// FUN_005be460: cdecl swap of two dwords through pointers (twin of 005bf690).
void FUN_005be460(unsigned* a, unsigned* b) {
  unsigned t = *a;
  *a = *b;
  *b = t;
}
