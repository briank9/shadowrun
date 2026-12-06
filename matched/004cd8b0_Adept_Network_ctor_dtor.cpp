// STATUS: 31.6% vptr store is emitted with a copy of this in eax (mov eax,ecx), and the global store is a literal address; not matched
extern int g_network_static_flag;

struct Network {
  Network();
  virtual ~Network();
};

// FUNCTION: 004cd8b0
Network::Network() {
  g_network_static_flag = 0;
}
