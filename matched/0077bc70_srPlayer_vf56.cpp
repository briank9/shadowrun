// STATUS: MATCH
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
