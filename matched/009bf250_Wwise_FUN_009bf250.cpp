// STATUS: MATCH
// DOES: [Audio] Turns milliseconds into sound frames of 21 ms, rounded up, at least 1.
// NAME: Wwise::Time_MsToFrames_009bf250
// FUNCTION: 009bf250
int __cdecl Slots_009bf250(int n) {
  int q = (n + 20) / 21;
  if (q == 0) return 1;
  return q;
}
