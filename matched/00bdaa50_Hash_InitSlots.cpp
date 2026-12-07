// STATUS: MATCH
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
