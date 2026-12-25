// STATUS: MATCH
// NAME: Hud_ClosePauseMenu
// DOES: [HUD] Closes the pause menu for a player, when it is the topmost of the open menus.
// Net_ForwardIfConnected: when the global connection object (DAT_0194352c) is set and its
// IsLastEqualsGlobal() check passes, forwards the argument to OnSelectionChanged.
// FLAGS: /O2 /Gy
struct Conn {
  char IsLastEqualsGlobal();
  void OnSelectionChanged(int value);
};

extern Conn* g_conn;                                   // DAT_0194352c

// FUNCTION: 00711cb0
void Net_ForwardIfConnected(int param_1) {
  if (g_conn != 0) {
    if (g_conn->IsLastEqualsGlobal() != 0) {
      g_conn->OnSelectionChanged(param_1);
    }
  }
}
