// STATUS: MATCH
// NAME: CXUIPartyList::OnInit
// DOES: [Menus] Sets up the party list: remembers it, clears its data and fills it.
// FLAGS: /O2 /Gy
void Manager_PostInit();

struct Manager {
  char pad_0[0x8];
  int f8;
  int fc;
  int f10;
  void InitGlobalSingleton(int a, int b);
};

extern Manager* g_manager_instance;

// FUNCTION: 0043e350
void Manager::InitGlobalSingleton(int a, int b) {
  g_manager_instance = this;
  int z = 0;
  fc = z;
  f8 = z;
  f10 = -1;
  Manager_PostInit();
}
