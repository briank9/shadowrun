// STATUS: MATCH
extern int g_network_static_flag;
extern void* Network_vftable[];

struct Network {
  void* vftable;
  void Init();
};

// FUNCTION: 00bd7ef0
void Network::Init() {
  vftable = Network_vftable;
  g_network_static_flag = 0;
}
