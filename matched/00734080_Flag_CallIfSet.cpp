// STATUS: MATCH (if (g_11e6da8) g_11e6da8->UpdateChangedValues())
// DOES: [HUD] Clears the lists of the scoreboard, if there is one.
// FUNCTION: 0x00734080
struct Slots {
  void UpdateChangedValues();
};
extern Slots* g_11e6da8;
void Flag_CallIfSet() {
  if (g_11e6da8) {
    g_11e6da8->UpdateChangedValues();
  }
}
