// STATUS: MATCH
// DOES: [Network] Copies the address and the leader of a party.
// NAME: PCNetwork::PartyState::CopyMatchAndLeader
// Obj_CopyFromPeerRecord: operator=-style copy returning this: clears the name, copies the packed id block at +0x44,
// the state member at +0x60 (0x454d40) and the address member at +0x118 (its 8-byte second base via a pointer cast).
struct T10 { short s[5]; };              // copied as movq + word
struct T18 { short s[9]; };              // copied as movq, movq + word
struct IdBlk {
  T10 a;                                 // +0x00
  T18 b;                                 // +0x0a
  IdBlk& operator=(const IdBlk& o) { a = o.a; b = o.b; return *this; }
};

struct State {
  char d[0xb8];
  State* CopyFrom(const State& o);       // 0x454d40
};

struct AddrA {
  void* vt;                              // +0x00
  char name[0x40];                       // +0x04
  int pad44;
};
struct AddrB { int lo, hi; };
struct Addr : AddrA, AddrB {
  char c50;                              // +0x50
  int i54;                               // +0x54
  char c58;                              // +0x58
  void Assign(const Addr* o) {
    const AddrB* b = o;
    lo = b->lo;
    hi = b->hi;
    name[0] = 0;
    c50 = o->c50;
    i54 = o->i54;
    c58 = o->c58;
  }
};

inline const AddrB* AsB(const Addr* a) { return a; }

struct PeerObj {
  void* vt;                              // +0x00
  char name[0x40];                       // +0x04
  IdBlk id;                              // +0x44
  State state;                           // +0x60
  Addr addr;                             // +0x118
  PeerObj* CopyFrom(const PeerObj* src);
};

// FUNCTION: 0068fa40
PeerObj* PeerObj::CopyFrom(const PeerObj* src) {
  name[0] = 0;
  id = src->id;
  state.CopyFrom(src->state);
  const AddrB* b = AsB(&src->addr);
  addr.lo = b->lo;
  addr.hi = b->hi;
  addr.name[0] = 0;
  addr.c50 = src->addr.c50;
  addr.i54 = src->addr.i54;
  addr.c58 = src->addr.c58;
  return this;
}
