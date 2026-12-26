// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out how the step of a slider grows while a key is held: the increase and its time.
// NAME: XuiSlider_GetAccel
struct Obj {
  char pad_00[0x10];
  int field_10;
  int field_14;
  void GetPairOut(int* a, int* b);
};

// FUNCTION: 00b8cc40
void Obj::GetPairOut(int* a, int* b) {
  *a = field_10;
  *b = field_14;
}
