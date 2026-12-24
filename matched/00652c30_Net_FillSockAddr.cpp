// STATUS: MATCH
// DOES: [Network] Turns a network address into the form that Windows sockets need.
// NAME: Netlib::PortAddress::ToSockAddr
// Net_FillSockAddr
extern "C" unsigned long __stdcall htonl(unsigned long hostlong);
extern "C" unsigned short __stdcall htons(unsigned long hostshort);

struct SockAddrIn {
  unsigned short sin_family;
  unsigned short sin_port;
  unsigned long sin_addr;
};

struct NetInfo {
  char pad_0[0x44];
  unsigned long f44;
  unsigned long f48;
  void FillSockAddr(SockAddrIn* p);
};

// FUNCTION: 00652c30
void NetInfo::FillSockAddr(SockAddrIn* p) {
  p->sin_family = 2;
  p->sin_addr = htonl(f48);
  unsigned long port = f44;
  p->sin_port = htons(port);
}
