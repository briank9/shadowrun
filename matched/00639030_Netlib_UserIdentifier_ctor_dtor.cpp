// STATUS: MATCH
// DOES: [Network] Adds a user property to the queue of values that wait to be sent to LIVE.
// NAME: Netlib::LiveConnection::PropertyQueue_Add
namespace Netlib {
struct Address {
  __int64 value;
};
struct Moniker {
  virtual void v0();
  char name[64];
};
struct UserIdentifier : Address, Moniker {
  virtual void v0();
};
struct Record {
  UserIdentifier id;
  unsigned a, b;
  Record(const UserIdentifier& id, const unsigned& a, const unsigned& b)
    : id(id), a(a), b(b) {}
};
struct Queue {
  void Add(const Record&);
};
struct Owner {
  char pad[0x200];
  Queue queue;
  void Push(const UserIdentifier&, const unsigned&, const unsigned&);
};

// FUNCTION: 00639030
void Owner::Push(const UserIdentifier& id, const unsigned& a, const unsigned& b) {
  Record value(id, a, b);
  queue.Add(value);
}
}
