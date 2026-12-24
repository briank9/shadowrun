// STATUS: MATCH
// DOES: [Game logic] Mission script condition: checks from time to time whether objects have come close to each other or have moved apart.
// NAME: gaia::Condition_IsNear::Evaluate
namespace gaia {
struct Clock {
  char pad[0x30];
  double time;
};
extern Clock *g_clock;
struct List {
  void UnlinkAll();
};
struct Condition {
  char pad[0x21];
  bool active;
  char pad_22[0x50 - 0x22];
  float interval;
  List *list;
  char pad_58[8];
  double last;
  bool vf32();
};
struct Condition_IsNear : Condition {
  bool triggerNear;
  char pad_69[2];
  bool wasNear;
  bool CheckPairsRadius();
  bool vf32();
};

// FUNCTION: 005adc30
bool Condition_IsNear::vf32() {
  if (!Condition::vf32())
    return false;
  if (!(last + interval > g_clock->time)) {
    list->UnlinkAll();
    bool near = CheckPairsRadius();
    if ((!triggerNear && !near && wasNear) || (triggerNear && near))
      active = true;
    else
      active = false;
    wasNear = near;
  }
  return active;
}
}
