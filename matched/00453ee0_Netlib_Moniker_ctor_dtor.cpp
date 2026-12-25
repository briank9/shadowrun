// STATUS: MATCH
// NAME: Netlib::NetworkAddress::NetworkAddress_00453ee0
// DOES: [Network] Copies a network address: the 64-byte name, two flags and 36 bytes of address data.
extern "C" void * __cdecl memcpy(void *, const void *, unsigned);
namespace Netlib {
struct Moniker {
  virtual void format();
  char name[0x40];
};
struct NetworkAddress : Moniker {
  bool empty;
  char type;
  char data[36];
  virtual void format();
  NetworkAddress(const NetworkAddress &other);
};

// FUNCTION: 00453ee0
NetworkAddress::NetworkAddress(const NetworkAddress &other)
  : Moniker(other), empty(other.empty), type(other.type) {
  memcpy(data, other.data, sizeof(data));
}
}
