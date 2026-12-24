// STATUS: MATCH
// DOES: [AI] Creates the defence plan behaviour of a bot team.
// NAME: sr::teame_ctfDefend::teame_ctfDefend
// sr::teame_ctfDefend ctor: base teame_State(arg), two lists (0x44, 0x54), two flag bytes.
// EH map (FuncInfo 0x107f56c): state 0 -> ~teame_State (0x853b30), state 1 -> list at +0x44 (0x5a3920).
struct List {
  int pad_0;
  void* m_head;
  int m_size;
  int m_mark;
  void* Buynode();                                              // 0x46c750
  List() { m_head = Buynode(); m_size = 0; m_mark = -1; }
  ~List();                                                      // 0x5a3920
};

namespace sr {
struct teame_State {
  teame_State(int a);                                           // 0x853cd0
  virtual ~teame_State();                                       // 0x853b30
  char pad_4[0x40];
};

struct teame_ctfDefend : teame_State {
  List list_44;
  List list_54;
  char pad_64[0x53];
  bool flag_b7;
  bool flag_b8;
  teame_ctfDefend(int a);
  virtual ~teame_ctfDefend();
};

// FUNCTION: 008511d0
teame_ctfDefend::teame_ctfDefend(int a) : teame_State(a) {
  flag_b7 = false;
  flag_b8 = false;
}
}
