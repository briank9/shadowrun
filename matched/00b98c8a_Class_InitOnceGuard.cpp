// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Starts a timer that lets a sound act on its new state at the next chance.
// NAME: XuiSound_ScheduleUpdate
void __stdcall Timer_GetTickLocked(int a, unsigned b, int c);

struct Class_InitOnceGuard_C {
  int field_0;
  int field_4;
  int flags_8;
  void InitOnceGuard();
};

// FUNCTION: 00b98c8a
void Class_InitOnceGuard_C::InitOnceGuard() {
  if ((flags_8 & 1) == 0) {
    Timer_GetTickLocked(field_0, 0xaabbccdd, 0);
    flags_8 = flags_8 | 1;
  }
}
