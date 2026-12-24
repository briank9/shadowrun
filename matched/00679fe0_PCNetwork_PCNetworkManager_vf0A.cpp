// STATUS: MATCH
// DOES: [Network] Runs the network code once per frame.
// NAME: PCNetwork::PCNetworkManager::Update
struct Svc {
  void Setup();
  void Check();
};
extern Svc g_127a040;
extern char g_127a049;

struct Sub {
  void Done();
};
Sub* __cdecl GetSub();

struct Node18 {
  void Prune();
};

struct PCNetworkManager {
  char pad_0[0x18];
  Node18 n18;
  void Step1();
  bool vf0A();
};

// FUNCTION: 00679fe0
bool PCNetworkManager::vf0A() {
  if (g_127a049 != 0) {
    g_127a040.Setup();
    g_127a040.Check();
  }
  Step1();
  n18.Prune();
  GetSub()->Done();
  return true;
}
