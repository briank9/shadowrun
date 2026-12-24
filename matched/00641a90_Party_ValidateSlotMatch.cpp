// STATUS: MATCH
// DOES: [Network] The host checks whether a machine may make a change about the machines in the session.
// NAME: Netlib::DyconetConnection::AuthorizeConnectionTransaction
// Party_ValidateSlotMatch: true when the message's peer is the local session peer, or when the session is in
// state 2 and its id matches the id of the item found for the peer.
struct Peer {
  char pad_0[0x88];
  bool flag;                 // +0x88
  char pad_89[0x94 - 0x89];
  unsigned char id[6];       // +0x94
  char pad_9a[0xb0 - 0x9a];
  int b0;                    // +0xb0
  int b4;                    // +0xb4
  bool Equals(const Peer& o) const;                    // 0x63ec50
};

struct Item {
  char pad_0[0xe4];
  Peer addr;                                           // +0xe4
};

struct IdHolder { int id; };
struct SlotBase { int pad_0[0x11]; };
struct Slot : SlotBase, IdHolder {};                   // IdHolder at +0x44
inline const IdHolder* AsId(const Slot* p) { return p; }

struct Found {
  char pad_0[0x98];
  Slot slot;                                           // +0x98
};

inline void Nop(char*) {}
struct Sess {
  char pad_0[0x260];
  int state;                                           // +0x260
  Slot slot;                                           // +0x264
  Found* FindItem(const Peer& key);                    // 0x65a860
  // a char buffer (optimized away) in an inline helper gives the /GS cookie of the original
  int State() const { char b[8]; char* p = b; *p = 1; return state + (*p - 1); }
};

struct Holder {
  char pad_0[8];
  Sess* sess;                                          // +0x8
};

struct Msg {
  char pad_0[0x18];
  Peer peer;                                           // +0x18
};

struct Party {
  char pad_0[0xca8];
  Item* local;                                         // +0xca8
  char pad_cac[0xe28 - 0xcac];
  Holder* holder;                                      // +0xe28
  bool ValidateSlotMatch(Msg* m);
};

// FUNCTION: 00641a90
bool Party::ValidateSlotMatch(Msg* m)
{
  Sess* s = holder->sess;
  Item* loc = local;
  Found* f = s->FindItem(m->peer);
  bool r = m->peer.Equals(loc->addr);
  if (r) return r;
  int st = s->State();
  int v = AsId(&s->slot)->id;
  if (st == 2 && v == AsId(&f->slot)->id) return true;
  return false;
}
