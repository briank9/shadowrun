// STATUS: MATCH
// DOES: [Input] Notes the present time at offset 0x28 and clears the flag at offset 0x1c; virtual function 10 of PC::XInputController.
struct Timer {
  double GetPerfCounterSeconds();
};
extern Timer* g_timer_126dee8;

namespace PC {
struct XInputController {
  char pad_0[0x1c];
  char field_1c;
  char pad_1[0x28 - 0x1d];
  double start_time_28;
  void vf0A();
};
}

// FUNCTION: 00674fe0
void PC::XInputController::vf0A() {
  start_time_28 = g_timer_126dee8->GetPerfCounterSeconds();
  field_1c = 0;
}
