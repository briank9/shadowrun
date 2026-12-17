// STATUS: MATCH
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
