// STATUS: MATCH
// DOES: [Network] Compares the failed bandwidth tests up to a given rate with the number of successful ones.
// NAME: Netlib::BandwidthHistory::GetFailureRatio
struct Entry {
  char pad[8];
  unsigned value;
  bool flagged;
};
struct Stats {
  char pad[0xc];
  unsigned count;
  Entry entries[1];
  float ComputeHitRatio(unsigned limit);
};

// FUNCTION: 00661bc0
float Stats::ComputeHitRatio(unsigned limit) {
  unsigned flagged = 0, hits = 0;
  for (unsigned i = 0; i < count; ++i) {
    if (entries[i].flagged)
      ++flagged;
    else if (entries[i].value <= limit)
      ++hits;
  }
  float ratio = 0.0f;
  if (flagged > 0)
    ratio = (float)hits / (float)flagged;
  return ratio;
}
