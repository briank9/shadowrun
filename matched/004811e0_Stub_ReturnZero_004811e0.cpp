// STATUS: MATCH
// DOES: [Shared] Always returns zero.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 004811e0
int Stub_ReturnZero_004811e0(void) {
  return 0;
}
