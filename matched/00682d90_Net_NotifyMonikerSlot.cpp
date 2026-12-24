// STATUS: MATCH
// DOES: [Network] Sends the vote of a player in the running vote to the host.
// NAME: PCNetwork::GameConnection::SendVote
struct UserId {
  __int64 v;
};
struct PeerBase { int pad[0x12]; };
struct Peer : PeerBase, UserId { };

struct Msg { char pad[0x48]; UserId id; };

struct Transport;
namespace Netlib {
struct Moniker {
  char d[0x68];
  Moniker(Transport* t, void* a, int code);
};
}
struct Transport { void Send(Netlib::Moniker* m); };
struct Owner { char pad[0xb08]; Transport* transport; };

inline const UserId* AsId(const Peer* p) { return p; }

struct GameConn {
  char pad_0[0xca8];
  Owner* owner;            // 0xca8
  char pad_cac[0x1081 - 0xcac];
  bool active;             // 0x1081
  char pad_1082[6];
  Peer remote;             // 0x1088
  Peer local;              // 0x10d8
  void NotifyMonikerSlot(void* a, Msg* msg);
};

// FUNCTION: 00682d90
void GameConn::NotifyMonikerSlot(void* a, Msg* msg)
{
  if (active) {
    int code;
    UserId l = *AsId(&local);
    UserId id = msg->id;
    if (id.v == l.v)
      code = 1;
    else {
      UserId r = *AsId(&remote);
      if (id.v == r.v)
        code = 0;
      else
        code = 2;
    }
    Transport* t = owner->transport;
    Netlib::Moniker m(t, a, code);
    t->Send(&m);
  }
}
