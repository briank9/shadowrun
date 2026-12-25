// STATUS: MATCH
// DOES: [AI] Prepares a moving AI character: does the work of the base class and subscribes to several kinds of messages.
namespace gaia {
struct Receiver;
extern Receiver* g_receiver;

struct Encounter {
  void vf05();
  void Register(int id, Receiver* receiver);
};

struct MoverAI : Encounter {
  void vf05();
};

// FUNCTION: 005bda30
void MoverAI::vf05() {
  Encounter::vf05();
  Register(9, g_receiver);
  Register(15, g_receiver);
  Register(20, g_receiver);
  Register(26, g_receiver);
  Register(30, g_receiver);
}
}
