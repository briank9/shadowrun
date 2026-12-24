// STATUS: MATCH
// DOES: [Scoreboard] Refreshes the multiplayer score board: clock, team names, scores and player rows, then its two attached parts and the common menu part.
// NAME: CSRScoreBoard::Refresh
struct IfaceVt_0044f3e0 {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
};
extern IfaceVt_0044f3e0* g_0044f3e0_a;
extern IfaceVt_0044f3e0* g_0044f3e0_b;
void __cdecl Hud_FormatTimerAndCorpLabels_0044f3e0();
struct CSRMainMenu_0044f3e0 {
  void vf07(int a, int b);
};
struct CSRScoreBoard_0044f3e0 : CSRMainMenu_0044f3e0 {
  void vf07(int a, int b);
};
// FUNCTION: 0044f3e0
void CSRScoreBoard_0044f3e0::vf07(int a, int b) {
  Hud_FormatTimerAndCorpLabels_0044f3e0();
  if (g_0044f3e0_a != 0)
    g_0044f3e0_a->s7();
  if (g_0044f3e0_b != 0)
    g_0044f3e0_b->s7();
  CSRMainMenu_0044f3e0::vf07(a, b);
}
