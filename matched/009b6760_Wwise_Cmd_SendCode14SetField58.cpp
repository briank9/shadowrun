// STATUS: MATCH
// Wwise::Cmd_SendCode21Dispatch: if the handler at +0x7c exists, let it process the id, post command 0x14 for it
// and return the handler's result; AK_Fail (2) otherwise.
struct Handler { int Process(int id); };
struct Obj {
  char pad_0[0x7c];
  Handler* m_handler;                                  // +0x7c
  void Post(int cmd, int id, int a, int b);
  int Dispatch(int id);
};

// FUNCTION: 009b6760
int Obj::Dispatch(int id) {
  if (m_handler) {
    int r = m_handler->Process(id);
    Post(0x14, id, 0, 0);
    return r;
  }
  return 2;
}
