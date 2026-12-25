// STATUS: MATCH (automatch: twin of 00633260)
// DOES: [Shared] Sets the vtable of the object and sets a global 32-bit value to zero.
extern int g_network_static_flag;
extern void* Network_vftable[];

struct Network {
  void* vftable;
  void Init();
};

// FUNCTION: 0040bb40
void Network::Init() {
  vftable = Network_vftable;
  g_network_static_flag = 0;
}
