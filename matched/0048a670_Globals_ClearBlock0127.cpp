// STATUS: MATCH
// DOES: [Debug] Sets the ten counters of a global record to zero.
struct State {
  int field_14;
  int field_18;
  volatile int field_1c;
  volatile int field_20;
  int field_24;
  volatile int field_28;
  volatile int field_2c;
  int field_30;
  int field_34;
  int field_38;
};
extern State g_state;

// FUNCTION: 0048a670
void Globals_ClearBlock0127() {
  g_state.field_18 = g_state.field_1c = 0;
  g_state.field_24 = g_state.field_2c = g_state.field_28 = g_state.field_20 = 0;
  g_state.field_38 = 0;
  g_state.field_34 = 0;
  g_state.field_14 = 0;
}
