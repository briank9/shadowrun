// STATUS: MATCH
// NAME: sr::teame_ctfAttack::~teame_ctfAttack
// DOES: [AI] Destroys the plan of an attacking bot team with its four groups.
struct HandleList480fc0 {
  char pad_0[0x10];
  ~HandleList480fc0();                                                      // 0x480fc0
};

namespace sr {
struct teame_State {
  virtual ~teame_State();                                       // 0x853b30
  char pad_4[0x44];
};

struct teame_ctfAttack : teame_State {
  HandleList480fc0 list_48;
  HandleList480fc0 list_58;
  HandleList480fc0 list_68;
  HandleList480fc0 list_78;
  virtual ~teame_ctfAttack();
};

// FUNCTION: 00851720
teame_ctfAttack::~teame_ctfAttack() {
}
}
