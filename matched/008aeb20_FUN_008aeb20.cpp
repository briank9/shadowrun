// STATUS: MATCH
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
