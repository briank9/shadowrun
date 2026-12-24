// STATUS: MATCH
// DOES: [Game logic] Mission script condition: tells whether objects are inside or outside an area; it must be so in three checks in a row.
// NAME: gaia::Condition_IsWithin::Evaluate
// gaia::Condition_IsWithin::vf33: periodic update; skips when the owner has nothing to test or the next-check time
// has not come, updates the entity set, then counts consecutive hits (capped at 3) and sets the result flag.

struct PtrVec {
  int alval;
  void** first;        // +4
  void** last;         // +8
  void** end;          // +0xc
  unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
};

struct Owner {
  char pad_0[0x30];
  bool active;         // +0x30
  char pad_31[0x78 - 0x31];
  PtrVec items;        // +0x78
  void UnlinkAll();
};

struct Clock {
  char pad_0[0x30];
  double now;          // +0x30
};
extern Clock* g_clock;  // [0x126deec]

namespace gaia {
struct Condition_IsWithin {
  char pad_0[0x21];
  bool result;         // +0x21
  char pad_22[0x50 - 0x22];
  float interval;      // +0x50
  Owner* owner;        // +0x54
  char pad_58[0x60 - 0x58];
  double lastTime;     // +0x60
  bool wantInside;     // +0x68
  char pad_69[2];
  bool wasInside;      // +0x6b
  char pad_6c[4];
  int hits;            // +0x70

  int GetMode();
  void UpdateDispatch();
  void UpdateBounds();
  bool IsInside();
  void vf33();
};

// FUNCTION: 005b20d0
void Condition_IsWithin::vf33() {
  Owner* o = owner;
  if (!o->active) {
    if (o->items.size() == 0) return;
  }
  if (interval + lastTime > g_clock->now) return;
  switch (GetMode()) {
  case 1:
  case 3:
  case 4:
  case 0xf:
  case 0x12:
    UpdateDispatch();
    break;
  default:
    UpdateBounds();
    break;
  }
  owner->UnlinkAll();
  bool in = IsInside();
  if (!wantInside && !in && wasInside)
    hits++;
  else if (wantInside && in)
    hits++;
  else
    hits = 0;
  if (hits >= 3) {
    hits = 3;
    result = true;
  } else {
    result = false;
  }
  wasInside = in;
}
}
