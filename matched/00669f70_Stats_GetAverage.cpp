// STATUS: MATCH
// DOES: [Network] Returns the average amount of a measurement: the 64-bit sum at offset 0x180 divided by the count at offset 0x178, or 0 without entries.
// Stats_GetAverage
struct Stats {
  char pad_0[0x178];
  int count;
  char pad_17c[4];
  __int64 total;
  __int64 GetAverage();
};

// FUNCTION: 00669f70
__int64 Stats::GetAverage() {
  int n = count;
  __int64 r = 0;
  if (n > 0) r = total / n;
  return r;
}
