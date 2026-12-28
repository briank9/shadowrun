// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds a body to the neighbours of a shape phantom, unless it is in the list already.
// NAME: CustomCachingShapePhantom::AddOverlappingCollidable
struct Pair { int a; int b; };
struct hkCachingShapePhantom {
  char pad_0[0x130];
  Pair* arr;
  int count;
  void vf06(int key);
};
struct Phantom : hkCachingShapePhantom {
  void vf06(int key);
};
// FUNCTION: 00883200
void Phantom::vf06(int key) {
  int i = count - 1;
  while (i >= 0) {
    if (arr[i].b == key) return;
    --i;
  }
  hkCachingShapePhantom::vf06(key);
}
