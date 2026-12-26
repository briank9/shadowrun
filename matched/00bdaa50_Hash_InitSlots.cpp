// STATUS: MATCH
// DOES: [Containers] Constructor of an object that groups linked elements: every element is a group of its own.
// NAME: hkUnionFind_ctor
struct SlotBase {
  int* arr;
};

struct SlotHolder {
  SlotBase* b;
  int n;
  __declspec(noinline) SlotHolder& InitSlots(SlotBase* pb, int count);
};

// FUNCTION: 00bdaa50
__declspec(noinline) SlotHolder& SlotHolder::InitSlots(SlotBase* pb, int count)
{
  b = pb;
  n = count;
  int i = 0;
  if (0 < count) {
    do {
      b->arr[i] = -1;
      i = i + 1;
    } while (i < count);
  }
  return *this;
}
