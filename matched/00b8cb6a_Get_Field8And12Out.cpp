// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the smallest and the largest value of a slider.
// NAME: XuiSlider_GetRange
struct Obj {
  char pad_00[0x8];
  int field_08;
  int field_0c;
  void Get_Field8And12Out(int* a, int* b);
};

// FUNCTION: 00b8cb6a
void Obj::Get_Field8And12Out(int* a, int* b) {
  *a = field_08;
  *b = field_0c;
}
