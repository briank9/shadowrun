// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] If the value in the global 0198867c equals the argument, clears the value in the global 0198867c; used by Global_ClearAndDestroyHandle.
extern int DAT_0198867c;

// FUNCTION: 00b85844
void __stdcall Global_ClearIfEquals(int param_1) {
  if (DAT_0198867c == param_1) {
    DAT_0198867c = 0;
  }
}
