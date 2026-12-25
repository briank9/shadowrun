// STATUS: MATCH
// DOES: [Camera] Returns the value at offset 0xac of the chosen object of the array of pointers at offset 0x10.
struct Elem {
  char pad_0[0xac];
  int field_0xac;
};

struct Mgr {
  char pad_0[0x10];
  Elem** items;
  int Get_008aeb60(int i);
};

// FUNCTION: 008aeb60
int Mgr::Get_008aeb60(int i) {
  return items[i]->field_0xac;
}
