// STATUS: MATCH
// DOES: [Network] Builds a network change for the machine at offset 0x98 from the argument and asks the connection at offset 0xbac to carry it out.
unsigned __cdecl NetworkAddress_Create(void* where, void* param);
struct DyconetHiveTransactionRequestMessage {
  void ctor_dtor(unsigned addr);
};
struct NetHive {
  char pad_0[0xbac];
  DyconetHiveTransactionRequestMessage* msg;             // +0xbac
  void SendHiveTransactionRequest(unsigned char param);
};

// FUNCTION: 0069ee30
void NetHive::SendHiveTransactionRequest(unsigned char param) {
  unsigned addr = NetworkAddress_Create((char*)this + 0x98, &param);
  msg->ctor_dtor(addr);
}
