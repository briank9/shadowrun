// STATUS: MATCH
// DOES: [Network] Creates the store of 100 question objects for the hosts of found matches.
// NAME: Netlib::QosProberPool::QosProberPool
// Netlib::KeyPair::ctor_dtor (00654df0): pool of 100 CMessageBasedQosProber (0x88 bytes each, at +0x198) plus a
// pointer table at +4; each prober ctor runs its Reset under the net lock.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560

extern void* vt_KeyPair;                 // 0xf0cc38

struct Flags2 { char a; char pad[9]; char b; void Set() { a = 1; b = 1; } };
struct KP {
  void* vt; char b4; char pad5[0x3f]; Flags2 f; char padf[1];
  KP() { Flags2* pf = &f; b4 = 0; vt = &vt_KeyPair; pf->Set(); }
};
struct Hd { int a; unsigned b; Hd() : a(0), b(0x80000000) {} };

struct ProberData {
  int f4;                        // +0x04
  char b8;                       // +0x08
  char pad9[3];
  ProberData() { b8 = 1; }
};
struct Prober : ProberData {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void vf03() {
    NetLock_Enter();
    b81 = 0;
    b80 = 0;
    h.a = 0;
    h.b = 0x80000000;
    i7c = 0;
    p78 = 0;
    kp.f.Set();
    NetLock_Leave();
  }
  KP kp;                         // +0x0c
  char pad5c[0x70 - 0x5c];
  Hd h;                          // +0x70
  void* p78;                     // +0x78
  int i7c;                       // +0x7c
  char b80;                      // +0x80
  char b81;                      // +0x81
  char pad82[6];
  Prober() { vf03(); }
};

struct Pool {
  int count;                     // +0x00
  Prober* ptrs[100];             // +0x04
  int pad194;
  Prober elems[100];             // +0x198
  Pool();
};

// FUNCTION: 00654df0
Pool::Pool() : count(0) {
  for (int i = 0; i < 100; i++)
    ptrs[i] = &elems[i];
}
