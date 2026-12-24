// STATUS: MATCH
// DOES: [Combat] Tells whether a character is throwing something.
// NAME: sr::Biped::IsThrowing
struct Target {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10();
  virtual float GetValue();   // slot 0x2c
};

struct Actor {
  char pad_0[0x60];
  Target* target_60;
  int GetState();        // 004af700
  int GetActiveIndex();  // 004af810
};

struct Ai {
  bool IsBusyOrPending();  // 007a96f0
  bool CheckStateThreshold(Actor* a, Actor* b, bool useThreshold);
};

// FUNCTION: 0093f3b0
bool Ai::CheckStateThreshold(Actor* a, Actor* b, bool useThreshold) {
  if (!IsBusyOrPending()) {
    if (a) {
      int s = a->GetState();
      int idx = a->GetActiveIndex();
      if (s == 7 && (!useThreshold || a->target_60->GetValue() < 0.5f)) return true;
      if (idx == 7) return true;
    }
  } else if (b) {
    int s = b->GetState();
    int idx = b->GetActiveIndex();
    if (s == 7 && (!useThreshold || b->target_60->GetValue() < 0.5f)) return true;
    if (idx == 7) return true;
  }
  return false;
}
