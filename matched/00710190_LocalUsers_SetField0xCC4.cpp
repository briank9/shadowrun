// STATUS: MATCH
// DOES: [Network] Gives the signed-in local players a new session id for their pending server requests; on demand only those that have none yet.
// NAME: LocalUsers_SetPendingSessionId
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };

namespace Netlib {
struct LocalUser { virtual ~LocalUser(); };
}

struct Hd { int h; };
struct BaseA { char pad[0x44]; };
struct Src : BaseA, Hd { };

struct HiveRec {
  int f0;
  char pending;                                    // +0x4
  char pad_5[0x44 - 5];
  Hd hd;                                           // +0x44
};

namespace sr {
struct SrLocalUser : Netlib::LocalUser {
  char pad_4[0xc80 - 4];
  HiveRec rec;                                     // +0xc80
};
}

extern Netlib::LocalUser* g_localUsers[4];         // 0x153cdc0

// FUNCTION: 00710190
void __stdcall LocalUsers_SetField0xCC4(Src* src, bool onlyUnset) {
  unsigned i = 0;
  hkBool done = false;
  do {
    if (done) break;
    if (i >= 4) { done = true; continue; }
    if (g_localUsers[i]) {
      sr::SrLocalUser* lu = dynamic_cast<sr::SrLocalUser*>(g_localUsers[i]);
      if (!onlyUnset || lu->rec.hd.h == (int)0x80000000) {
        Hd* h = src;
        lu->rec.hd = *h;
        lu->rec.pending = 0;
      }
    }
    ++i;
  } while (true);
}
