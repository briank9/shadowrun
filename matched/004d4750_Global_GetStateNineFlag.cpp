// STATUS: MATCH
// DOES: [Game modes] Returns whether the present game type is in state 9.
// Global_GetStateNineFlag: returns 1 when the global object pointer is set and its state field (+0xa8) is 9, else 0.
struct GlobalState {
  char pad_0[0xa8];
  int state_a8;
};

extern GlobalState* g_state_pointer;

// FUNCTION: 004d4750
char Global_GetStateNineFlag() {
  if (g_state_pointer == 0 || g_state_pointer->state_a8 != 9) return 0;
  return 1;
}
