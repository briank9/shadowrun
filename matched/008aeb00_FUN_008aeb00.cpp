// STATUS: MATCH
// DOES: [Camera] Returns the value at offset 0xa4 of the chosen object of the array of pointers at offset 0x10.
struct Item {
  char pad_0[0xa4];
  int val;
};

struct Mgr {
  char pad_0[0x10];
  Item** arr;
  int Get(int i);
};

// FUNCTION: 008aeb00
int Mgr::Get(int i) {
  return arr[i]->val;
}
