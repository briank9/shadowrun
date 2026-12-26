// STATUS: MATCH
// DOES: [UI] Returns whether the value in the global 01988590 is above zero; used by Xui_UpdateNormalStates and 3 more functions.
extern int g_PositiveCount;

// FUNCTION: 00b8098e
bool Getter_HasPositiveCount() {
  return 0 < g_PositiveCount;
}
