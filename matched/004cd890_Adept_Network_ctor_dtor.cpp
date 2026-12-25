// STATUS: MATCH
// NAME: Adept::Network::Network
// DOES: [Network] Creates an object of the class Adept::Network: sets the network sender (0x1278c34) to the object, sets the byte at offset 4 of the object to zero; used by PCNetwork::PCNetworkManager::PCNetworkManager.
// Adept::Network ctor: vtable store, the global 0x1278c34 gets this, byte +0x4 cleared.
extern void* g_Network_instance_1278c34;

struct Network {
  virtual ~Network();
  unsigned char flag_04;
  Network();
};

// FUNCTION: 004cd890
Network::Network() {
  g_Network_instance_1278c34 = this;
  flag_04 = 0;
}
