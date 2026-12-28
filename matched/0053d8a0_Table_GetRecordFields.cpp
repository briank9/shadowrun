// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Gives out the four values of one camera view: near and far distance, ratio of the sides and angle of view.
// NAME: Camera_GetViewValues
struct Rec {
  char pad_0[0x40];
  float f40;
  char pad_44[0x10];
  float f54;
  float f58;
  float f5c;
};
struct Table {
  char pad_0[0x164];
  Rec* arr;
  void GetRecordFields(float* p1, float* p2, float* p3, float* p4, int idx);
};
// FUNCTION: 0053d8a0
void Table::GetRecordFields(float* p1, float* p2, float* p3, float* p4, int idx) {
  *p1 = arr[idx].f54;
  *p2 = arr[idx].f58;
  *p3 = arr[idx].f5c;
  *p4 = arr[idx].f40;
}
