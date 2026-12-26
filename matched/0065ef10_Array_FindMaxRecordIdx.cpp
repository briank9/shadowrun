// STATUS: 100.0% MATCH
// DOES: [Network] Finds the position of the largest result in a list of bandwidth tests.
// NAME: BandwidthResults_FindBest
struct Ent { unsigned __int64 key; unsigned pad[2]; };
struct Arr { unsigned count; unsigned pad_0; Ent e[64]; unsigned Array_FindMaxRecordIdx(); };
// FUNCTION: 0065ef10
unsigned Arr::Array_FindMaxRecordIdx() {
  unsigned r = 0;
  for (unsigned i = 1; i < count; ++i) {
    if (e[i].key > e[r].key) r = i;
  }
  return r;
}
