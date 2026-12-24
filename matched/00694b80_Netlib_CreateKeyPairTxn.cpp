// STATUS: MATCH
// DOES: [Network] Orders a change of the shared party data: the match of the party and its leader.
// NAME: PCNetwork::PartyConnection::SetPartyState
// Netlib_CreateKeyPairTxn: under the network lock, allocates a transaction request (0x378 bytes, game allocator
// tag 0x38), clears +0xd0, copies the argument into +0xd8 and hands it to this object (0x64edf0).
struct MemTag { int v; MemTag(int x) : v(x) {} MemTag(const MemTag& o) : v(o.v) {} };
struct Allocator {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void* Alloc(unsigned int size, MemTag tag);
  virtual void Free(void* p, MemTag tag);
};
extern Allocator* g_allocator;                         // DAT_0153caa8

void Network_Lock();                                   // 0x631550
void Network_Unlock();                                 // 0x631560
struct LockGuard {
  LockGuard() { Network_Lock(); }
  ~LockGuard() { Network_Unlock(); }
};

struct PeerRef { int v; };
struct PeerRecord { void Assign(PeerRef r); };         // 0x68fa40

struct Request {
  char pad_0[0xd0];
  int fd0;
  int pad_d4;
  PeerRecord rec;
  static void* operator new(unsigned int sz) { Allocator* a = g_allocator; return a->Alloc(sz, MemTag(0x38)); }
  static void operator delete(void* p, MemTag) {}
  Request();                                           // 0x67ce20
  char pad_dc[0x378 - 0xdc];
};

struct Owner {
  void Submit(Request* r);                             // 0x64edf0
  void CreateKeyPairTxn(PeerRef r);
};

// FUNCTION: 00694b80
void Owner::CreateKeyPairTxn(PeerRef r) {
  LockGuard g;
  Request* q = new Request;
  q->fd0 = 0;
  q->rec.Assign(r);
  Submit(q);
}
