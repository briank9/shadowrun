// STATUS: MATCH
// DOES: [AI] Per-frame update: in a fight picks the better of its two weapons once a second, and may use the vision tech when it has lost sight of its target.
// NAME: sr::srAI::UpdateCombat
// sr::srAI::vf32: runs the MoverAI update, refreshes a timestamp, then (when not busy) updates the range target
// and ticks timer 0xe when the slot list has id 0xe and the current target is not over the 0.20000000298023224 threshold.
struct Slots { bool Slots_FindMatchingId(const int* id); };   // 0x952b20
struct Obj1d8 { char pad_0[0x29e]; char flag_29e; };
struct State184 { int pad_0[2]; int mode; };
struct Target {
  char pad_0[0x460];
  float value_460;
  char pad_464[0x4d4 - 0x464];
  char active_4d4;
  bool Getter_Flag0x442();                                  // 0x5ce750
};

namespace gaia {
struct MoverAI {
  virtual void v00();
  bool vf32();                                              // 0x5c3480
  char pad_8[0x28];                                         // vptr padded to 8 (double member)
  double time_30;
  char pad_38[0x184 - 0x38];
  State184* state_184;
  char pad_188[0x1d8 - 0x188];
  Slots* slots_1d8;
};
}

namespace sr {
struct srAI : gaia::MoverAI {
  char pad_1e0[0x318 - 0x1e0];   // base size rounds up to 0x1e0
  double time_318;
  char pad_320[0x420 - 0x320];
  double time_420;
  bool vf32();
  bool Busy();          // vtable +0xdc
  Target* GetTarget(int n);   // vtable +0x254
  int Class_UpdateRangeTarget();                            // 0x7737f0
  bool Timer_ShouldRefreshNow(int id);                      // 0x770e90
  static void __stdcall Timer_TryTickInterval(int id);      // 0x770ed0
};
}

struct VT {
  char pad_0[0xdc];
  bool (__thiscall* Busy)(sr::srAI*);
  char pad_e0[0x254 - 0xe0];
  Target* (__thiscall* GetTarget)(sr::srAI*, int);
};

namespace sr {
// FUNCTION: 00775c50
bool srAI::vf32() {
  bool r = gaia::MoverAI::vf32();
  if (state_184->mode == 4) {
    double t = time_30;
    if (t - time_318 > 1.0)
      time_318 = t;
  }
  if (!(*(VT**)this)->Busy(this)) {
    if (Class_UpdateRangeTarget() != 0) {
      ((Obj1d8*)slots_1d8)->flag_29e = 1;
      time_420 = time_30;
    }
    int id = 0xe;
    if (slots_1d8->Slots_FindMatchingId(&id)) {
      Target* tg = (*(VT**)this)->GetTarget(this, 1);
      if (tg != 0 && tg->active_4d4 != 0 && !tg->Getter_Flag0x442() && tg->value_460 <= 0.20000000298023224) {
        if (Timer_ShouldRefreshNow(0xe))
          Timer_TryTickInterval(0xe);
      }
    }
  }
  return r;
}
}
