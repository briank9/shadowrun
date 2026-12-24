// STATUS: MATCH
// DOES: [Bots] Keeps the teams balanced: adds and removes bots to fit the number of players and the limit.
// NAME: sr::srGameType::BalanceTeams
// sr::srGameType::vf77: per-frame team balancing (count inactive entries per team, pick/kick to fit the session cap).
struct Team;

void Net_Lock();
void Net_Unlock();
struct NetLock {
  NetLock() { Net_Lock(); }
  ~NetLock() { Net_Unlock(); }
};

struct Session {
  bool IsListEmpty();   // 0x682cf0
  bool IsStateOne();    // 0x682d00
  bool IsStateTwo();    // 0x682d10
};
struct SessionV {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual unsigned MaxPlayers();   // 0x1c
};
extern Session g_session;
extern char g_noBalance;    // 0x193f324
extern char g_flagEbec;
extern char g_flagEbf6;

namespace gaia {
struct gaiaGameType {
  void vf77();
  char pad_0[0xc8];
  int fc8;   // 0xc8
};
}

namespace sr {
struct srGameType : gaia::gaiaGameType {
  char pad_cc[0x209 - 0xcc];
  bool f209;          // 0x209
  char pad_20a[0x384 - 0x20a];
  unsigned f384[2];   // 0x384
  Team* Resolve(int i);
  unsigned CountInactive(Team* t);
  unsigned CountInactiveIter(Team* t);
  void Pick(Team* t, unsigned n);
  void Kick(Team* t, unsigned n);
  void vf77();
};

// FUNCTION: 0075c540
void srGameType::vf77() {
  gaia::gaiaGameType::vf77();
  if (!f209) return;
  NetLock lock;
  if (g_noBalance) return;
  int i;
  unsigned a[2];
  unsigned b[2];
  unsigned c[2];
  f209 = false;
  for (i = 0; i < 2; i++) {
    Team* t = Resolve(i);
    unsigned n = CountInactive(t);
    b[i] = n;
    unsigned m = CountInactiveIter(t);
    a[i] = m;
    c[i] = n - m;
    if (fc8 == 0) f384[i] = n;
  }
  unsigned c0 = c[0];
  unsigned c1 = c[1];
  if (!g_session.IsListEmpty() && !g_session.IsStateTwo()) {
    if (g_session.IsStateOne()) {
      if (fc8 != 0) {
        for (i = 0; i < 2; i++) {
          Team* t = Resolve(i);
          if (b[i] > f384[i]) Pick(t, b[i] - f384[i]);
        }
      }
      unsigned total = b[0] + b[1];
      if (total > ((SessionV*)(void*)&g_session)->MaxPlayers()) {
        int excess = total - ((SessionV*)(void*)&g_session)->MaxPlayers();
        if (b[0] > b[1]) {
          Pick(Resolve(0), excess);
          excess -= a[0];
          if (excess > 0) Pick(Resolve(1), excess);
        } else {
          Pick(Resolve(1), excess);
          excess -= a[1];
          if (excess > 0) Pick(Resolve(0), excess);
        }
      }
    }
  } else if (c1 < c0) {
    Pick(Resolve(0), a[0]);
    if (a[1] + c1 > c0) Pick(Resolve(1), a[1] - c0 + c1);
  } else if (c1 > c0) {
    Pick(Resolve(1), a[1]);
    if (a[0] + c0 > c1) Pick(Resolve(0), a[0] - c1 + c0);
  } else if (c0 == c1) {
    Pick(Resolve(0), a[0]);
    Pick(Resolve(1), a[1]);
  }
  if (g_flagEbec || g_flagEbf6) {
    if (g_session.IsListEmpty()) {
      if (c1 < c0) Kick(Resolve(1), c0 - a[1] - c1);
      else if (c1 > c0) Kick(Resolve(0), c1 - a[0] - c0);
    } else if (fc8 > 0) {
      for (i = 0; i < 2; i++) {
        Team* t = Resolve(i);
        unsigned n = CountInactive(t);
        b[i] = n;
        unsigned m = CountInactiveIter(t);
        a[i] = m;
        c[i] = n - m;
        if (n < f384[i]) Kick(t, f384[i] - n);
      }
    }
  }
}
}
