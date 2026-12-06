// STATUS: MATCH
// FLAGS: /O1 /Gy
void Ordinal_5002();

struct Obj {
  char pad_0[1];
  char field_1;
  void w_Ordinal_5002();
};

// FUNCTION: 00632ff0
void Obj::w_Ordinal_5002() {
  if (field_1 == 0) return;
  Ordinal_5002();
}
