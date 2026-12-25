// STATUS: MATCH (plain void member: vptr via extern vtable symbol; no this return here)
// DOES: [Shared] Sets the vtable of the object and sets a global 32-bit value to zero.
extern int g_network_static_flag;
extern void* Network_vftable[];

struct Network {
  void* vftable;
  void Init();
};

// FUNCTION: 004cd8b0
void Network::Init() {
  vftable = Network_vftable;
  g_network_static_flag = 0;
}
