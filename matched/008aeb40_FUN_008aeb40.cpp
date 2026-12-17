// STATUS: MATCH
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
