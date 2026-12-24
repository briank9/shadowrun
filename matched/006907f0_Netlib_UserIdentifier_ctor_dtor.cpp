// STATUS: MATCH
// DOES: [Network] Creates an empty message that asks to take a further player into the party.
// NAME: PCNetwork::PartyUserCreateRequestMessage::PartyUserCreateRequestMessage_006907f0
#include <string.h>
namespace Netlib {
struct Moniker {
  virtual void v0();
  char name[64];
  Moniker() { name[0] = 0; }
};
struct Identifier {
  __int64 id;
  Identifier() : id(0x8000000000000000ui64) {}
};
struct UserIdentifier : Identifier, Moniker {
  virtual void v0();
};
struct Address {
  int index;
  Address() : index(0x80000000) {}
};
struct Endpoint : Address, Moniker {
  virtual void v0();
};
struct Payload {
  int type;
  char data[64];
  int value;
  Payload() : type(4) {
    memset(data, 0, sizeof data);
    value = 0x80000000;
  }
};
struct Base {
  virtual void v0();
  int a, b;
  Base(int a, int b) : a(a), b(b) {}
};
struct Message : Base {
  virtual void v0();
  int status;
  UserIdentifier user;
  Endpoint endpoint;
  Payload payload;
  Message(int a, int b);
};

// FUNCTION: 006907f0
Message::Message(int a, int b) : Base(a, b), status(0) {}
}
