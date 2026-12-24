// STATUS: MATCH
// DOES: [Network] Notes that a user of this machine is now signed in to LIVE and whether he may play online.
// NAME: Netlib::UserManager::OnGoOnline
// Slot *pIdx state 2: record it, read its XUID into the slot's UserIdentifier, check the multiplayer
// privilege (XUserCheckPrivilege 0xfe) into two flag arrays, bump the count.
struct XUID { int lo; int hi; };
extern "C" unsigned long __stdcall XUserGetXUID(unsigned long index, XUID* out);              // 0xbbb33e
extern "C" unsigned long __stdcall XUserCheckPrivilege(unsigned long index, int type, int* out); // 0xbbb338

namespace Netlib {
struct IdData {
  char b4;               // +4
  char pad5[0x43];
  int lo;                // +0x48
  int hi;                // +0x4c
  IdData() { lo = 0; hi = 0x80000000; b4 = 0; }
};
struct UserIdentifier : IdData {
  virtual void vf00();   // vftable 0xf0afe0
  void operator=(const UserIdentifier& o) { lo = o.lo; hi = o.hi; b4 = 0; }
};
}

__forceinline unsigned long Check(int* pv, unsigned i) { return XUserCheckPrivilege(i, 0xfe, pv); }
struct UserSlots {
  char active;                         // +0
  char priv1[4];                       // +1
  char priv2[4];                       // +5
  char pad_9[7];
  int count;                           // +0x10
  char notified;                       // +0x14
  char pad_15[3];
  void (*callback)();                  // +0x18
  int state;                           // +0x1c
  int pad_20;
  int signedIn[4];                     // +0x24
  int pad_34;
  Netlib::UserIdentifier users[4];     // +0x38
  void OnSignIn(unsigned* pIdx);
};

// FUNCTION: 00630180
void UserSlots::OnSignIn(unsigned* pIdx) {
  signedIn[*pIdx] = 2;
  state = *pIdx;
  XUID x;
  XUserGetXUID(*pIdx, &x);
  Netlib::UserIdentifier id;
  id.lo = x.lo;
  id.hi = x.hi;
  Netlib::UserIdentifier* p = &id;
  p->vf00();
  users[*pIdx] = id;
  int v;
  if (Check(&v, *pIdx) == 0) {
    bool b = v == 1;
    priv1[*pIdx] = b;
    priv2[*pIdx] = b;
  }
  count += 1;
  if (!notified && callback) {
    callback();
    notified = 1;
  }
}
