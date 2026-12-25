// STATUS: MATCH
// DOES: [Menus] Returns whether the pause menu is the present screen and no change of the screen waits.
// Query_IsStateFlagSet: returns true when the global key g_key (DAT_011e71d0) is set and the current
// object (DAT_011b63d8) has the same key at +0x68, +0x64 == 0 and +0x6c == 0
struct QState {
  char pad_0[0x64];
  int f64;
  int f68;
  int f6c;
};
extern int g_key;          // DAT_011e71d0
extern QState* g_state;    // DAT_011b63d8

// FUNCTION: 00734090
bool Query_IsStateFlagSet() {
  if (g_key == 0) return false;
  QState* s = g_state;
  if (s->f68 != g_key) return false;
  if (s->f64 != 0) return false;
  if (s->f6c != 0) return false;
  return true;
}
