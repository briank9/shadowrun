// STATUS: MATCH
// DOES: [Network] Gives a player who left and came back his old place again: identity, team, magic and tech.
// NAME: sr::srPlayer::Recover
void __cdecl Log_Lock(void);                     // 0x471d60
void __cdecl Log_Unlock(void);                   // 0x471d80

struct LogCfg {
  char pad_0[9];
  bool on9, onA, onB;                            // +9..+0xb
  char pad_c[0x6c - 0xc];
  int level;                                     // +0x6c
};
struct LogObj {
  LogCfg* cfg;                                   // +0
  int level;                                     // +4
  int pad_8;
  LogObj(int a, const char* n);                  // 0x473140
};
void __cdecl Log_Printf(LogObj* p, const char* fmt, ...);   // 0x472900
extern LogObj* g_playerLog;                      // 0x19541ec

__forceinline LogObj* PlayerLog()
{
  LogObj* p = g_playerLog;
  if (p == 0) {
    Log_Lock();
    p = g_playerLog;
    if (p == 0) {
      static LogObj s(1, "srPlayer:Recovered");
      p = &s;
      g_playerLog = p;
    }
    Log_Unlock();
  }
  return p;
}

struct Key {
  virtual void Fill();
  char buf[0x44];
  const char* Get() { if (buf[0] == 0) Fill(); return buf; }
};
struct Hd { int lo; int hi; bool operator==(const Hd& o) const { return lo == o.lo && hi == o.hi; } };
struct UserId : Key {
  Hd hd;
  UserId& operator=(const UserId& o) { hd.lo = o.hd.lo; hd.hi = o.hd.hi; buf[0] = 0; return *this; }
};

extern Hd g_nullId;                              // 0x10f67a0
extern Hd g_localId;                             // 0x193f2d0
struct HostMgr { char pad_0[0x90]; Hd hostId; };
extern HostMgr* g_hostMgr;                       // 0x193f65c
extern const char* g_teamNames[];                // 0x10f5580

namespace sr { struct srPlayer; }
struct Slot { void Remove(sr::srPlayer* p); };       // 0x51fe20
struct Registry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual int Count();                           // +0xd0
  Slot* Find(int* key);                          // 0x4e7010
};
extern Registry* g_registry;                     // 0x127905c

namespace sr {
struct srPlayer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
  virtual void SetLocal(bool b);                 // +0x5c
  virtual void SetHost(bool b);                  // +0x60
  virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c();
  virtual void Reset();                          // +0xb4
  virtual void SetB8(void* v);                     // +0xb8
  virtual void SetBC(void* v);                     // +0xbc
  virtual void v30();
  virtual void vf31(UserId id, int team, void* b8, void* bc, int key, bool fc, UserId* uid,
                    const char* s9, const char* s10);
  virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e();
  virtual void SetFC(bool v);                     // +0xfc

  char pad_4[0x10 - 4];
  UserId m_id;                                   // +0x10
  UserId m_id2;                                  // +0x60
  UserId m_id3;                                  // +0xb0
  int m_team;                                    // +0x100
  char pad_104[0x128 - 0x104];
  int m_key;                                     // +0x128
  char pad_12c[0x21a - 0x12c];
  char f21a;                                     // +0x21a
  char pad_21b[0x221 - 0x21b];
  char f221;                                     // +0x221
  char pad_222[0x224 - 0x222];
  int f224;                                      // +0x224
  char pad_228[0x2e8 - 0x228];
  char* p2e8;                                    // +0x2e8
  int pad_2ec;
  char* p2f0;                                    // +0x2f0
  int pad_2f4;
  char* p2f8;                                    // +0x2f8
  int pad_2fc;
  char* p300;                                    // +0x300
  void PlayerAdded(UserId* u);                   // 0x50f190
};

__forceinline void CopyBoth(char*& a, char*& b, const char* s, int n, int step)
{
  for (int i = 0; i < n; i += step) {
    a[i] = s[i];
    b[i] = s[i];
  }
}

// FUNCTION: 00781980
void srPlayer::vf31(UserId id, int team, void* b8, void* bc, int key, bool fc, UserId* uid,
                    const char* s9, const char* s10)
{
  f21a = 0;
  f221 = 0;
  Reset();
  m_id = id;
  m_team = team;
  SetB8(b8);
  SetBC(bc);
  SetFC(fc);
  bool isLocal = true;
  bool isHost = true;
  int step = isLocal;
  const Hd& h = uid->hd;
  int ulo = h.lo;
  if (!(ulo == g_nullId.lo && h.hi == g_nullId.hi)) {
    isLocal = *(volatile int*)&g_localId.lo == ulo && *(volatile int*)&g_localId.hi == h.hi;
    HostMgr* m = g_hostMgr;
    isHost = *(volatile int*)&m->hostId.lo == h.lo && *(volatile int*)&m->hostId.hi == h.hi;
  }
  PlayerAdded(uid);
  SetLocal(isLocal);
  SetHost(isHost);
  CopyBoth(p2f0, p2e8, s10, 10, step);
  CopyBoth(p300, p2f8, s9, 9, step);
  LogObj* p = PlayerLog();
  if ((p->cfg->on9 || p->cfg->onA || p->cfg->onB) && p->level >= p->cfg->level)
  {
    const char* c = m_id3.Get();
    const char* t = g_teamNames[m_team];
    int f = f224;
    Log_Printf(p, "recovered player: %s %s GTAG#%S %s %s", m_id.Get(), m_id2.Get(), f, t, c);
  }
  Registry* r = g_registry;
  if (r && r->Count() > 0) {
    Slot* s = r->Find(&m_key);
    if (s)
      s->Remove(this);
  }
  m_key = key;
}
}
