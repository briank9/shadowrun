// STATUS: MATCH
// NAME: Input_HasJapaneseKeyboard
// DOES: [Input] Returns whether the computer has a Japanese keyboard; finds that out once and remembers it at 0x10ff028.
extern int g_00679380_state;
int Init_00679300(void);

// FUNCTION: 00679380
int FUN_00679380(void) {
  int v = g_00679380_state;
  if (v == -1) {
    v = Init_00679300();
    g_00679380_state = v;
  }
  return v != 0x63;
}
