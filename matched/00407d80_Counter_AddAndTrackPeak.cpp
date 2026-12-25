// STATUS: MATCH
// DOES: [Memory] Adds an amount to the counter of the given record and keeps its highest value; returns 1.
// FLAGS: /O2 /Gy
struct Counter_AddAndTrackPeak_C {
  char pad_0[0x10];
  int value_10;
  unsigned peak_14;
};

// FUNCTION: 00407d80
int __stdcall Counter_AddAndTrackPeak(Counter_AddAndTrackPeak_C* param_1, int param_2, int a3, int a4, int a5) {
  param_1->value_10 = param_1->value_10 + param_2;
  if ((unsigned)param_1->value_10 > param_1->peak_14) {
    param_1->peak_14 = param_1->value_10;
  }
  return 1;
}
