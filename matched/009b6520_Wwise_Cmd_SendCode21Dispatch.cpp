// STATUS: MATCH
// DOES: [Audio] Changes the setting with the number 0x21 in the positioning of a sound object, an angle (kept as half of it in radians), and tells the playing sounds; returns 2 when it has no positioning.
// NAME: Wwise::Node_SetConeInnerAngle
// Wwise::Cmd_SendCode21Dispatch: if the handler at +0x7c exists, let it process the id, post command 0x21 for it
// and return the handler's result; AK_Fail (2) otherwise.
struct Handler { int Process(int id); };
struct Obj {
  char pad_0[0x7c];
  Handler* m_handler;                                  // +0x7c
  void Post(int cmd, int id, int a, int b);
  int Dispatch(int id);
};

// FUNCTION: 009b6520
int Obj::Dispatch(int id) {
  if (m_handler) {
    int r = m_handler->Process(id);
    Post(0x21, id, 0, 0);
    return r;
  }
  return 2;
}
