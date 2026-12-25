// STATUS: MATCH
// DOES: [Input] Notes the present time at offset 0x20 and clears the flag at offset 0x1e; virtual function 10 of PC::KeyboardMouseInputController.
struct Timer {
  double GetPerfCounterSeconds();
};
extern Timer* g_timer_126dee8;

namespace PC {
struct KeyboardMouseInputController {
  char pad_0[0x1e];
  char field_1e;
  char pad_1[0x20 - 0x1f];
  double start_time_20;
  void vf0A();
};
}

// FUNCTION: 00675140
void PC::KeyboardMouseInputController::vf0A() {
  start_time_20 = g_timer_126dee8->GetPerfCounterSeconds();
  field_1e = 0;
}
