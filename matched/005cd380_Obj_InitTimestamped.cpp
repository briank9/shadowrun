// STATUS: MATCH
// DOES: [Game logic] Starts a timer of the mission script at the present time.
// NAME: gaia::Timer::Start
struct TimeTable { char pad_0[0x30]; double d30; };
extern TimeTable* g_timeTable_005cd380;
struct TimeObj {
  double d0;
  char pad_8[8];
  double d10;
  double d18;
  double d20;
  int i28;
  char flag2c;
  void Obj_InitTimestamped();
};

// FUNCTION: 005cd380
void TimeObj::Obj_InitTimestamped() {
  if (flag2c == 0) {
    flag2c = 1;
    i28 = 0;
    d20 = 0.0;
    d10 = 0.0;
    d18 = 0.0;
    d0 = g_timeTable_005cd380->d30;
  }
}
