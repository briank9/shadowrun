// STATUS: MATCH
// DOES: [Network] Works out how many players, from 6 to 16, the bandwidth of this machine can serve.
// NAME: sr::srApplication::GetMaxPlayersForBandwidth
// sr::srApplication: pick a player/slot count from the connection bandwidth (kbps buckets), capped below by the
// current session user count when the session is in state 7.
struct NetSystem {
  char pad_0[0x130];
  int mode;                 // +0x130
  unsigned bandwidth;       // +0x134
};
extern NetSystem* g_netSystem;  // 0x1278c34
struct Session {
  char pad_0[0x68];
  int state;                // +0x68
  bool IsListEmpty();       // 0x682cf0
  bool IsStateTwo();        // 0x682d10
  unsigned GetCount();      // 0x641520
};
extern Session g_session;       // 0x193e520
extern Session g_userSession;   // 0x1940160
struct Range {
  unsigned value;
  bool IsDefault();         // 0x42a820
};
struct Host {
  char pad_0[0x1e0];
  Range range;              // +0x1e0
};
extern Host* g_host;            // 0x193f1c8

static __forceinline unsigned MapBandwidth(unsigned bw)
{
  unsigned k = bw / 1000;
  if (k < 0x6c) return 6;
  if (k < 0xa3) return 8;
  if (k < 0xd9) return 10;
  if (k < 0x110) return 12;
  return k < 0x1b3 ? 14 : 16;
}

namespace sr {
struct srApplication {
  char pad_0[0x1da];
  bool field_1da;
  unsigned vf2B();
};
}

// FUNCTION: 007871a0
unsigned sr::srApplication::vf2B()
{
  unsigned r = 0x10;
  NetSystem* n = g_netSystem;
  if (field_1da) {
    if (n->mode == 2) {
      r = MapBandwidth(n->bandwidth);
    } else if (n->mode == 1 && g_session.state == 7 && (g_session.IsListEmpty() || g_session.IsStateTwo())) {
      Host* h = g_host;
      if (h) {
        Range* rp = &h->range;
        if (!rp->IsDefault())
          r = MapBandwidth(rp->value);
      }
    }
  }
  if (g_userSession.state == 7) {
    unsigned c = g_userSession.GetCount();
    if (c > r) return c;
  }
  return r;
}
