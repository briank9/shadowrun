// STATUS: MATCH
// DOES: [AI] Ends shooting: an AI character lets go of the trigger.
// NAME: sr::State_Fire::Leave
namespace gaia {
struct Timer {
  char pad[0x44a];
  bool enabled;
  void AdvanceMaxClamped(double dt);
};
struct MoverAI {
  char pad[0x1d8];
  Timer* timer;
  void Notify(unsigned flags);
};
struct Handle {
  unsigned value;
  MoverAI* Lookup();
};
struct State_nullLower {
  char pad[0x20];
  Handle mover;
  int field_24;
  bool active;
  char pad_29[0x40 - 0x29];
  void vf37();
};
}

namespace sr {
struct State_Fire : gaia::State_nullLower {
  short field_40;
  char pad_42[0x58 - 0x42];
  bool update;
  void Anim_UpdateStateByProgress(bool force);
  void vf37();
};

// FUNCTION: 0081dc60
void State_Fire::vf37() {
  if (active) {
    gaia::State_nullLower::vf37();
    gaia::MoverAI* ai = mover.Lookup();
    ai->timer->AdvanceMaxClamped(0.25);
    if (update)
      Anim_UpdateStateByProgress(true);
    field_40 = 0;
    if (ai->timer->enabled)
      ai->Notify(0x10);
  }
}
}
