// STATUS: MATCH
struct Clock {
  char pad_0[0x30];
  double time;
};
extern Clock* g_clock;

struct Handle {
  bool disabled;
  void* Lookup();
};
struct Timer {
  char pad_0[0xc];
  Handle handle;
  char pad_d[0x18 - 0xd];
  double deadline;
  bool active, repeat, pending;
  void ResetRandomDelay();
  void SendFormEventOnChange();
  void UpdateStateMachine();
};

// FUNCTION: 007f72f0
void Timer::UpdateStateMachine() {
  if (active && !handle.disabled) {
    if (!handle.Lookup()) {
      if (repeat && pending) {
        if (active) {
          active = false;
          pending = false;
          ResetRandomDelay();
        }
      } else {
        SendFormEventOnChange();
      }
    } else if (g_clock->time >= deadline) {
      SendFormEventOnChange();
    }
  }
}
