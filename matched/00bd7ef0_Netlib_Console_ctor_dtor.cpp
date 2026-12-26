// STATUS: MATCH
// DOES: [Animation] Sets the vtable 00ff6868 (Netlib::Console) and clears the value in the global 01989784; used by 2 functions.
// NAME: Obj_SetValues_00bd7ef0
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
