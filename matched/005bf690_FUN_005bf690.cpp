// STATUS: MATCH
// DOES: [Shared] Exchanges two values of 4 bytes.
// FUNCTION: 005bf690
// FUN_005bf690: cdecl swap of two dwords through pointers.
void FUN_005bf690(unsigned* a, unsigned* b) {
  unsigned t = *a;
  *a = *b;
  *b = t;
}
