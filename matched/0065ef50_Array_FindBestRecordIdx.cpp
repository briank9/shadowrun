// STATUS: 100.0% MATCH
// DOES: [Network] Finds the position of the entry with the smallest key in a list of bandwidth tests.
// NAME: BandwidthResults_FindSmallest
struct Ent { unsigned __int64 key; unsigned pad[2]; };
struct Arr { unsigned count; unsigned pad_0; Ent e[64]; unsigned Array_FindBestRecordIdx(); };
// FUNCTION: 0065ef50
unsigned Arr::Array_FindBestRecordIdx() {
  unsigned r = 0;
  for (unsigned i = 1; i < count; ++i) {
    if (e[i].key < e[r].key) r = i;
  }
  return r;
}
