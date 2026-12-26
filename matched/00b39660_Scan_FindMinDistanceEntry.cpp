// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Finds the triangle of the polytope with the smallest distance.
// NAME: hkPolytope_getNearestFace
struct Entry { char pad_0[0x40]; float dist; char pad_44[0xc]; };
struct Scan {
  char pad_0[0x10];
  int count;
  char pad_14[0xf70 - 0x14];
  Entry entries[1];
  Entry* FindMin();
};

// FUNCTION: 00b39660
Entry* Scan::FindMin() {
  float best = entries[0].dist;
  Entry* e = entries;
  Entry* res = e;
  for (int i = count - 2; i >= 0; --i) {
    ++e;
    float d = e->dist;
    if (d < best) { best = d; res = e; }
  }
  return res;
}
