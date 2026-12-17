// STATUS: MATCH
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
