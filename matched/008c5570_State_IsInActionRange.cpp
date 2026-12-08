// STATUS: 67.4% only an extra `xor eax,eax` before setne; `bool r = ph != 5; return r;` drops it (identical instructions) but then je/jl shrink to short jumps (original keeps near jumps, 162 vs 170 bytes)
// State_IsInActionRange: action id in 0x4d..0x56 or 0x5b; for an active action also check the animation timing.
struct Anim {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d();
  virtual float GetTime();                         // slot 0xe (0x38)
  virtual void v0f(); virtual void v10(); virtual void v11();
  virtual float GetRate();                         // slot 0x12 (0x48)
};
struct Action {
  char pad_0[0x24];
  int phase;                                       // +0x24
  char pad_28[0xc];
  int id;                                          // +0x34
  Anim* anim;                                      // +0x38
  char pad_3c[0x98 - 0x3c];
  float end;                                       // +0x98
};

inline bool IsActionId(int id) { return (id >= 0x4d && id <= 0x56) || id == 0x5b; }

struct State {
  char pad_0[0x5c];
  int id;                                          // +0x5c
  int pad_60;
  Action* action;                                  // +0x64
  bool IsInActionRange();
};

// FUNCTION: 008c5570
bool State::IsInActionRange()
{
  Action* a = action;
  if (a != 0) {
    if (IsActionId(a->id)) {
      float k = 0.1 / a->anim->GetRate();
      float end = a->end;
      float t = a->anim->GetTime();
      int ph = a->phase;
      if (ph == 4) {
        if (t < end - k) return true;
      } else {
        return ph != 5;
      }
    }
  } else if (IsActionId(id)) return true;
  return false;
}
