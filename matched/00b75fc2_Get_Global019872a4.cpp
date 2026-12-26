// STATUS: MATCH
// DOES: [UI] Returns the value in the global 019872a4; used by Xui_HandleEvent.
extern int DAT_019872a4;

// FUNCTION: 00b75fc2
int Get_Global019872a4() {
  return DAT_019872a4;
}
