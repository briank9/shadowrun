// STATUS: 36.9% Compiler copies this to eax before the state check instead of retaining ecx
struct Id { unsigned lo, hi; };
struct Port { char data[0x1c]; };
namespace Netlib {
struct PortAddress {
  char data[0x88];
  PortAddress(Port *port, const Id &a, const Id &b);
};
}
struct Message {
  char pad[8];
  Id a, b;
  char data[1];
};
struct Messenger {
  void SendAndLog(const Netlib::PortAddress &, const void *);
};
extern Messenger g_messenger;
struct NetUser {
  char pad[0x68];
  int state;
  char pad6c[0xadc - 0x6c];
  Port port;
  bool active;
  void SetPortAddress(const Message &m);
};

// FUNCTION: 00641860
void NetUser::SetPortAddress(const Message &m) {
  if (state == 7 && active) {
    Netlib::PortAddress address(&port, m.a, m.b);
    g_messenger.SendAndLog(address, m.data);
  }
}
