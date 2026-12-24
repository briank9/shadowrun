// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Lights] Takes a light out of the list at +0x2e0 of the light manager, for lights with a certain mark.
// NAME: sr::srLightManager::RemoveFlaggedLight
struct IdxList {
  char pad0[0x2e0];
  int count;
  int pad1;
  int* items;
  int Tail(int i);
  int Outer(int v);
};

// FUNCTION: 006fe820
int IdxList::Outer(int v) {
  int n = count;
  int i = 0;
  if (n > 0) {
    do {
      if (items[i] == v) goto found;
      ++i;
    } while (i < n);
  }
  i = -1;
found:
  return Tail(i);
}
