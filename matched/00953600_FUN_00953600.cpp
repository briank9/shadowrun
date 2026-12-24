// STATUS: MATCH (returns the smallest distance (float), not an object; no handle lookup)
// DOES: [AI] Returns the distance to the nearest object of a kind, or -1 when there is none.
// NAME: AI_DistanceToNearestObject
// FUN_00953600: scans vector #i of 20-byte {handle,...,dist} entries and returns the smallest dist
// (-1 when the vector is empty).
struct Entry { unsigned handle; int pad_4[3]; float dist; };
struct EntryVec {
  int alloc;
  Entry* first;
  Entry* last;
  Entry* end_;
  unsigned size() const { return first == 0 ? 0 : last - first; }
  Entry* begin() { return first; }
  Entry* end() { return last; }
};
struct Finder {
  char pad_0[0x2b8];
  EntryVec lists[1];
  float FindNearest(int i);
};

// FUNCTION: 00953600
float Finder::FindNearest(int i) {
  if (lists[i].size() == 0) return -1.0f;
  float best = 3.4028234663852886e+38f;
  Entry* e = lists[i].end();
  for (Entry* it = lists[i].begin(); it != e; ++it) {
    if (best > it->dist)
      best = it->dist;
  }
  return best;
}
