// STATUS: MATCH
// DOES: [AI] Returns the time since the moment stored at offset 0x28, or zero while the flag at offset 0x178 of the AI world is set.
// Timer_GetElapsed: returns (global time - this->stamp) as float, or 0 when the flag byte is set.
struct FlagHolder { char pad_0[0x178]; unsigned char b178; };
struct TimeHolder { char pad_0[0x30]; double t30; };
extern FlagHolder* g_flag_holder;                      // DAT_01279d80
extern TimeHolder* g_time_holder;                      // DAT_0126deec

struct Timer {
  char pad_0[0x28];
  double stamp_28;
  float GetElapsed();
};

// FUNCTION: 005c6d70
float Timer::GetElapsed() {
  float r = 0.0f;
  if (g_flag_holder->b178 == 0) {
    r = (float)(g_time_holder->t30 - stamp_28);
  }
  return r;
}
