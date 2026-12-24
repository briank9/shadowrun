// STATUS: MATCH
// FILLER: the log macro caches its channel pointer in a volatile static; this is a no-code knob (as in 004d7310) that gives each ConnSet its own stack slot.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Voice chat] Collects what the local microphones recorded and sends it, at the latest every 0.2 seconds.
// NAME: Adept::VoiceManager::UpdateVoices
// VoiceMgr: vtable at +0, voice engine at +0x2010, local user count at +0x2014, 0x6c-byte
// capture buffers from +0x2018, time of the last send at +0x2088.
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
  int Threshold() const { return f6c; }
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define VLOG(lvl, ...) \
  do { \
    static LogSlot* volatile s_p; \
    LogSlot* p = s_p; \
    if (p == 0) { \
      CritSect_EnterAddRef(); \
      p = s_p; \
      if (p == 0) { \
        static LogSlot s_slot(lvl, "voice"); \
        p = &s_slot; \
        s_p = p; \
      } \
      CritSection_ReleaseRef(); \
    } \
    if (p->Enabled()) Log_PrintFormatted(p, __VA_ARGS__); \
  } while (0)

void NetLock_Enter();   // 0x631550
void NetLock_Leave();   // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct ConnSet { int f0, f4, f8; ConnSet(); ~ConnSet(); };

struct PartyConns : ConnSet { };
struct UserId { int lo, hi; };
struct User { char pad_0[0xa8]; int conns; };
struct ConnList { };

struct Session {
  char pad_0[0x68];
  int state;
  bool Active() const { return state == 7; }
  unsigned Collect(int* list, ConnSet* out);   // 0x641a70
};
struct GameSession : Session {
  bool Has(const UserId* id);    // 0x680c90
  User* Get(const UserId* id);   // 0x680ca0
};
struct PartySession : Session {
  bool Has(const UserId* id);    // 0x68ced0
  User* Get(const UserId* id);   // 0x68cee0
};
extern GameSession g_game;     // 0x193e520
extern PartySession g_party;   // 0x1940160

struct Entity;
struct Pool { Entity* Find(const UserId* id); };   // 0x4ec4e0
extern Pool* g_pool;       // 0x1279074
struct Mission { char pad_0[0xa8]; int state; };
extern Mission* g_mission; // 0x127905c
struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;     // 0x126deec
struct LocalUser { int f0, f4; UserId id; UserId* Id() { return &id; } };
extern LocalUser* g_localUsers[];   // 0x153cdc0

struct IXHVEngine {
  virtual void __stdcall f00(); virtual void __stdcall f04(); virtual void __stdcall f08(); virtual void __stdcall f0c();
  virtual void __stdcall f10(); virtual void __stdcall f14(); virtual void __stdcall f18(); virtual void __stdcall f1c();
  virtual void __stdcall f20(); virtual void __stdcall f24(); virtual void __stdcall f28(); virtual void __stdcall f2c();
  virtual void __stdcall f30(); virtual void __stdcall f34(); virtual void __stdcall f38(); virtual void __stdcall f3c();
  virtual unsigned __stdcall GetDataReadyFlags();
  virtual long __stdcall GetLocalChatData(unsigned user, char* data, unsigned* size, double* extra);
};

struct Capture {
  char active;        // +0
  char data[0x67];    // +1
  unsigned size;      // +0x68
};

struct VoiceMgrBase {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
  virtual void v30(); virtual void v34();
  virtual bool SelectTargets(Entity* e, Session* s, User* u, ConnSet* out);
};

struct VoiceMgr : VoiceMgrBase {
  char pad_4[0xc - 4];
  char f0c;                 // +0xc
  char pad_d[0x2010 - 0xd];
  IXHVEngine* engine;       // +0x2010
  int localCount;           // +0x2014
  Capture bufs[1];          // +0x2018
  char pad_2084[4];
  double lastSend;          // +0x2088
  void SyncSession(Session* s);                                       // 0x4d6780
  void AddAll(Session* s, unsigned n);                                // 0x4d87c0
  void Send(ConnSet* to, User* from, const char* data, unsigned n);   // 0x4d6850
  void UpdateVoices();
};

// FUNCTION: 004d8d80
void VoiceMgr::UpdateVoices()
{
  if (!engine) return;
  {
    NetLock lock;
    if (g_game.Active()) SyncSession(&g_game);
  }
  {
    NetLock lock;
    if (g_party.Active()) SyncSession(&g_party);
  }
  bool full = false;
  int total = 0;
  int i;
  double now;
  i = 0;
  unsigned flags = engine->GetDataReadyFlags();
  for (; i < localCount; ++i) {
    Capture& c = bufs[i];
    if ((flags & 1) && c.active) {
      unsigned size = 100 - c.size;
      if (size >= 10) {
        long hr = engine->GetLocalChatData(i, bufs[i].data + c.size, &size, &now);
        if (hr >= 0) {
          c.size += size;
          VLOG(0, "Retrieved local chat data, localUser=%d, size=%d", i, size);
        } else {
          VLOG(3, "GetLocalChatData(%d, ..., %u) failed, hr=0x%x", i, size, hr);
        }
      } else {
        VLOG(3, "No space available in user %d's chat data buffer; %u bytes used", i, c.size);
      }
      if (c.size > 70) full = true;
    }
    total += c.size;
    flags >>= 1;
  }
  now = g_clock->now;
  if (!full) {
    if (total == 0) return;
    if (!(now - lastSend > 0.2f)) return;
  }
  NetLock lock;
  if (g_game.Active() && (!f0c || !g_party.Active())) {
    Pool* pool = g_pool;
    bool all = g_mission && g_mission->state == 9;
    for (i = 0; i < localCount; ++i) {
      Capture& c = bufs[i];
      unsigned n;
      if (c.active && (n = c.size) != 0) {
        const UserId* id = &g_localUsers[i]->id;
        c.size = 0;
        if (g_game.Has(id)) {
          ConnSet to;
          User* u = g_game.Get(id);
          Entity* e = pool->Find(id);
          if (e && !all) {
            if (!SelectTargets(e, &g_game, u, &to)) continue;
          } else
            AddAll(&g_game, g_game.Collect(&u->conns, &to));
          Send(&to, u, c.data, n);
        }
      }
    }
  } else if (g_party.Active()) {
    for (i = 0; i < localCount; ++i) {
      Capture& c = bufs[i];
      unsigned n;
      if (c.active && (n = c.size) != 0) {
        LocalUser* lu = g_localUsers[i]; const UserId* id = &lu->id;
        c.size = 0;
        if (g_party.Has(id)) {
          ConnSet to;
          User* u = g_party.Get(id);
          AddAll(&g_party, g_party.Collect(&u->conns, &to));
          Send(&to, u, c.data, n);
        }
      }
    }
  } else {
    for (i = 0; i < localCount; ++i) bufs[i].size = 0;
  }
  lastSend = now;
}
