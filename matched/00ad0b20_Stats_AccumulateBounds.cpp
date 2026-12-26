// STATUS: MATCH
// DOES: [Physics] Adds the sizes of a constraint to a sum and to the sums of its island.
// NAME: hkConstraintInfo_AddAndUpdateIsland
struct Bounds {
  char pad[20];
  unsigned short x, y, z;
};
struct Data {
  char pad[0x28];
  Bounds* bounds;
};
struct Counts {
  int peak, x, y, z;
};
struct Stats {
  char pad[8];
  Counts total;
  void AccumulateBounds(Data*, const Counts&);
};
inline int Max(int a, int b) { return a > b ? a : b; }

// FUNCTION: 00ad0b20
void Stats::AccumulateBounds(Data* data, const Counts& n) {
  if (data->bounds) {
    total.peak = Max(total.peak, n.peak);
    total.peak = Max(total.peak, n.x);
    total.x += n.x;
    total.y += n.y;
    total.z += n.z;
    Bounds* bounds = data->bounds;
    int z = bounds->z + n.z;
    int x = bounds->x + n.x;
    bounds->y += n.y;
    bounds->z = (unsigned short)z;
    bounds->x = (unsigned short)x;
    total.peak = Max(total.peak, data->bounds->x);
  }
}
