// STATUS: MATCH
// DOES: [AI] Creates the attack plan behaviour of a bot team.
// NAME: sr::teame_ctfAttack::teame_ctfAttack
// sr::teame_ctfAttack ctor: base teame_State(arg), four lists (0x48..0x78), then scalar fields.
#include <string.h>
#pragma intrinsic(memset)
struct List {
  int pad_0;
  void* m_head;
  int m_size;
  int m_mark;
  void* Buynode();                                              // 0x46c750
  List() { m_head = Buynode(); m_size = 0; m_mark = -1; }
  ~List();                                                      // 0x480fc0
};

namespace sr {
struct teame_State {
  teame_State(int a);                                           // 0x853cd0
  virtual ~teame_State();                                       // 0x853b30
  char pad_4[0x28];
  volatile float f2c;
  char pad_30[0x18];
};

struct teame_ctfAttack : teame_State {
  List list_48;
  List list_58;
  List list_68;
  List list_78;
  char pad_88[0xbc - 0x88];
  int fbc[4];
  int fcc;
  char pad_d0[0x120 - 0xd0];
  int f120;
  char pad_124[0x139 - 0x124];
  bool f139;
  bool f13a;
  teame_ctfAttack(int a);
  virtual ~teame_ctfAttack();
};

// FUNCTION: 00852f90
teame_ctfAttack::teame_ctfAttack(int a) : teame_State(a) {
  f120 = 0;
  f2c = 1000.0f;
  f139 = false;
  f13a = false;
  memset(fbc, 0, sizeof(fbc));
  fcc = 0;
}
}
