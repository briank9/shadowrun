// STATUS: MATCH
// DOES: [Physics] Gets a number of triangles: freed ones first, then new ones.
// NAME: hkPolytope_TakeFaces
struct Item { char pad[0x50]; };
struct PtrArray { Item** data; int size; void Add(Item* x) { data[size] = x; size++; } };
struct Pool {
  char pad_0[0xc];
  int freeCount;
  int next;
  char pad_14[0xde0 - 0x14];
  Item* freeList[(0xf70 - 0xde0) / 4];
  Item items[1];
  void Take(PtrArray* out, int n);
};
// FUNCTION: 00b3a4c0
void Pool::Take(PtrArray* out, int n) {
  int i = freeCount - 1;
  while (n != 0 && i >= 0) {
    out->Add(freeList[i]);
    freeCount--;
    n--;
    i--;
  }
  for (int k = 0; k < n; k++) {
    int idx = next++;
    out->Add(&items[idx]);
  }
}
