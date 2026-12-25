// STATUS: MATCH
// DOES: [Camera] Returns the value at offset 0xa0 of the chosen object of the array of pointers at offset 0x10.
struct Elem {
  char pad_0[0xa0];
  int field_0xa0;
};

struct Mgr {
  char pad_0[0x10];
  Elem** items;
  int Get_008aeb40(int i);
};

// FUNCTION: 008aeb40
int Mgr::Get_008aeb40(int i) {
  return items[i]->field_0xa0;
}
