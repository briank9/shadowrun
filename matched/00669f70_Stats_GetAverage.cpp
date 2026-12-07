// STATUS: MATCH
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
