// STATUS: MATCH
// DOES: [Shared] Always returns zero.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 004811c0
int Stub_ReturnZero_004811c0(void) {
  return 0;
}
