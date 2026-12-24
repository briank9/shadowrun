// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Lights] Takes a light out of the list at +0x310 of the light manager, chosen by its kind and marks.
// NAME: sr::srLightManager::RemoveConditionalLight
struct IdxList2 {
  char pad0[0x310];
  int count;
  int pad1;
  int* items;
  int Tail(int i);
  int Outer(int v);
};

// FUNCTION: 006fe8a0
int IdxList2::Outer(int v) {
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
