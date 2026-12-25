// STATUS: MATCH
// DOES: [HUD] Works out the place of something in a window of the HUD, with the shared value at 0x1102150.
extern int g_hud_layout_const;
struct Hud {
  void HUD_LayoutX_Calc(int a, int b, int c, int d, int e);
  void Wrap_Fwd_0078bb50(int a, int b, int c, int d);
};
// FUNCTION: 0078cdd0
void Hud::Wrap_Fwd_0078bb50(int a, int b, int c, int d) {
  HUD_LayoutX_Calc(a, b, c, d, (int)&g_hud_layout_const);
}
