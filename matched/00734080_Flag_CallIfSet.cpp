// STATUS: MATCH (if (g_11e6da8) g_11e6da8->UpdateChangedValues())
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
