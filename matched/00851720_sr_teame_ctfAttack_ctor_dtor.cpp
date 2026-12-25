// STATUS: MATCH
// NAME: sr::teame_ctfAttack::~teame_ctfAttack
// DOES: [AI] Destroys the plan of an attacking bot team with its four groups.
struct List {
  char pad_0[0x10];
  ~List();                                                      // 0x480fc0
};

namespace sr {
struct teame_State {
  virtual ~teame_State();                                       // 0x853b30
  char pad_4[0x44];
};

struct teame_ctfAttack : teame_State {
  List list_48;
  List list_58;
  List list_68;
  List list_78;
  virtual ~teame_ctfAttack();
};

// FUNCTION: 00851720
teame_ctfAttack::~teame_ctfAttack() {
}
}
