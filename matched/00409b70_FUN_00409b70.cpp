// STATUS: MATCH (automatch: twin of 00633260)
extern int g_network_static_flag;
extern void* Network_vftable[];

struct Network {
  void* vftable;
  void Init();
};

// FUNCTION: 00409b70
void Network::Init() {
  vftable = Network_vftable;
  g_network_static_flag = 0;
}
