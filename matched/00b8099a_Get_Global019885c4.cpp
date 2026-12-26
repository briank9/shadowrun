// STATUS: MATCH
// DOES: [UI] Returns the value in the global 019885c4; used by XuiInput_SendKeyboard and 5 more functions.
extern int DAT_019885c4;

// FUNCTION: 00b8099a
int Get_Global019885c4() {
  return DAT_019885c4;
}
