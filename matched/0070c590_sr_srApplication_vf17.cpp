// STATUS: MATCH
// NAME: sr::srApplication::RunState
// DOES: [App] Updates the timer at 0x1957a1c, if there is one, and then runs the present state of the program; virtual function 23 of sr::srApplication.
struct Timer { void TickReschedule(); };
extern Timer* g_timerActive;                    // DAT_01957a1c

namespace Adept {
struct Application {
  void vf17();
};
}

namespace sr {
struct srApplication {
  Adept::Application base;
  void vf17();
};
}

// FUNCTION: 0070c590
void sr::srApplication::vf17() {
  if (g_timerActive != 0) {
    g_timerActive->TickReschedule();
  }
  base.vf17();
}
