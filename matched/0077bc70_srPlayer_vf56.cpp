// STATUS: MATCH
// DOES: [Network] Asks the server for a change of this player: passes the object and the arguments on to the function that sends the message.
// Forwards (this, a, b) to the global manager's thiscall member at 0x721850; callee cleans (ret 8).
struct Mgr {
  void Call(void* p, int a, int b);
};

extern Mgr* g_mgr;

struct WrapperObj {
  void Wrap(int a, int b);
};

// FUNCTION: 0077bc70
void WrapperObj::Wrap(int a, int b) {
  g_mgr->Call(this, a, b);
}
