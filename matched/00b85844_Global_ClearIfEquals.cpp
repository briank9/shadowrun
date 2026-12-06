// STATUS: MATCH
// FLAGS: /O1 /Gy
extern int DAT_0198867c;

// FUNCTION: 00b85844
void __stdcall Global_ClearIfEquals(int param_1) {
  if (DAT_0198867c == param_1) {
    DAT_0198867c = 0;
  }
}
