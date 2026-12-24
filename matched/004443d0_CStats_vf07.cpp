// STATUS: MATCH
// DOES: [Scoreboard] Refreshes the statistics screen: header with clock and score, then the player table, then the common menu part.
// NAME: CStats::Refresh
// CStats::vf07: HUD timer refresh, then the global target's virtual slot 7, then the base class's vf07.
void HUD_UpdateTimerDisplay();

struct StatsTarget {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
};
extern StatsTarget* g_statsTarget;                     // DAT_011e570c

struct CSRMainMenu {
  void vf07(int a, int b);
};

struct CStats : CSRMainMenu {
  void vf07(int a, int b);
};

// FUNCTION: 004443d0
void CStats::vf07(int a, int b) {
  HUD_UpdateTimerDisplay();
  if (g_statsTarget)
    g_statsTarget->s7();
  CSRMainMenu::vf07(a, b);
}
