// STATUS: MATCH
// DOES: [Camera] Returns the value at offset 0xa8 of the chosen object of the array of pointers at offset 0x10.
struct Elem {
  char pad_0[0xa8];
  int field_0xa8;
};

struct Mgr {
  char pad_0[0x10];
  Elem** items;
  int Get_008aeb20(int i);
};

// FUNCTION: 008aeb20
int Mgr::Get_008aeb20(int i) {
  return items[i]->field_0xa8;
}
