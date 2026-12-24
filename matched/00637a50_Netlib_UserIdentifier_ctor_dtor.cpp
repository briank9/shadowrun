// STATUS: MATCH
// DOES: [Network] Finds the user of this machine with a given LIVE id.
// NAME: Netlib_FindUserIndex
// Finds the local user slot (0..3) whose XUID equals the given identifier.
struct XUID { int lo; int hi; };
extern "C" unsigned long __stdcall XUserGetXUID(unsigned long index, XUID* out);   // 0xbbb33e (ordinal 5261)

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
};
}

// FUNCTION: 00637a50
bool __stdcall FindUserIndex(Netlib::UserIdentifier* who, unsigned int* outIndex) {
  bool found = false;
  for (unsigned int i = 0; i < 4; i++) {
    if (found) break;
    XUID x;
    unsigned long r = XUserGetXUID(i, &x);
    Netlib::UserIdentifier id;
    if (r == 0) {
      id.lo = x.lo;
      id.hi = x.hi;
      Netlib::UserIdentifier* p = &id;
      p->vf00();
      if (who->lo == id.lo && who->hi == id.hi) {
        found = true;
        *outIndex = i;
      }
    }
  }
  return found;
}
