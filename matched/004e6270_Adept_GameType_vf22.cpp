// STATUS: MATCH (bool flag field with two separate if (flag) blocks)
// DOES: [Game modes] Each frame: counts the remaining time of the round down while the clock is running, and reports the end of the time at 0.
struct Timer { char pad[0x40]; double dt; };
extern Timer* g_timer;
struct Base {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37();
  virtual void vf38(int);
};
struct GameType : Base { char pad_4[0x30]; bool flag; char pad_35[0x1b]; double t; void vf22(); };
// FUNCTION: 004e6270
void GameType::vf22() {
  if (flag) {
    t -= g_timer->dt;
    if (t < 0.0) t = 0.0;
  }
  if (flag && t <= 0.0) vf38(0);
}
