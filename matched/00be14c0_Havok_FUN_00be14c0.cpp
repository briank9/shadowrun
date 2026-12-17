// STATUS: MATCH
// Havok_IndexPtr: base + 0x20 + n * 144 (cdecl).
// FUNCTION: 00be14c0
char* Havok_IndexPtr(char* base, int n) {
  return base + 0x20 + n * 0x90;
}
