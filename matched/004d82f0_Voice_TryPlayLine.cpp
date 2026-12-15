// STATUS: 22.7% structure/calls/branches/EH states/log statics right; register allocation differs (orig this=ebp,b=ebx,rep memory-only; frame 8 bytes bigger). ltcg.py (noinline Enabled/Name copies, see matched/scratch/big_2514_yA.cpp) reproduces the idx clamp store/reload exactly but scores 15.4%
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
  bool EnabledOOL() const;     // 0x43e760 (out-of-line copy of Enabled)
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define LOG_VOICE(EN, level, ...) do { \
  static LogSlot* cached; \
  LogSlot* log = cached; \
  if (log == 0) { \
    CritSect_EnterAddRef(); \
    log = cached; \
    if (log == 0) { \
      static LogSlot slot(level, "voice"); \
      log = &slot; \
      cached = log; \
    } \
    CritSection_ReleaseRef(); \
  } \
  if (log->EN()) Log_PrintFormatted(log, __VA_ARGS__); \
} while (0)

struct Named {
  virtual void BuildName();
  char name[1];
  char* Name() { if (name[0] == 0) BuildName(); return name; }
  char* NameOOL();             // 0x4d3430 (out-of-line copy of Name)
};

struct Client {
  char pad_0[0x48];
  Named named;                 // +0x48
  char pad_50[0xdc - 0x50];
  unsigned id;                 // +0xdc
  char pad_e0[0x1b1 - 0xe0];
  bool isServer;               // +0x1b1
  char pad_1b2[0x1c0 - 0x1b2];
  unsigned conn;               // +0x1c0
  unsigned Id() const { return id; }
  unsigned Conn() const { return conn; }
};

struct Router {
  Client* FindRepeater(Client* src, Client* dst);   // 0x648de0
};

struct MapNode { MapNode* l; MapNode* p; MapNode* r; Client* key; unsigned val; };
struct MapIter {
  MapNode* n;
  MapIter(MapNode* x) : n(x) {}
  bool operator==(const MapIter& o) const { return n == o.n; }
  MapNode* operator->() const { return n; }
};
struct VoiceMap {
  int comp;
  MapNode* head;               // +4
  unsigned size;
  MapIter find(Client* const& k);           // 0x4d5700
  unsigned& operator[](Client* const& k);   // 0x4d7160
  MapIter end() { return MapIter(head); }
};

template<class T> inline const T& Min(const T& a, const T& b) { return b < a ? b : a; }

struct Timer { char pad_0[0x30]; double now; };
extern Timer* g_timer;         // 0x126deec

struct VoiceMgr {
  char pad_0[0x10];
  double times[0x400];         // +0x10
  void TryPlayLine(Router* router, Client* src, Client* dst, VoiceMap* m);
};

// FUNCTION: 004d82f0
void VoiceMgr::TryPlayLine(Router* router, Client* src, Client* dst, VoiceMap* m) {
  Client* rep = router->FindRepeater(src, dst);
  unsigned a = src->id;
  unsigned b = dst->id;
  unsigned idx = a * 32 + b;
  if (idx > 0x3ff) idx = 0x3ff;
  double now = g_timer->now;
  if (rep == 0) {
    if (now - times[idx] > 5.0) {
      if (src->isServer) {
        LOG_VOICE(Enabled, 1, "Voice> No repeater found for Client #%u [connectivity 0x%0x, server, %s] to Client #%u [%s]",
                  a, src->Conn(), src->named.Name(), dst->Id(), dst->named.Name());
      } else {
        LOG_VOICE(Enabled, 1, "Voice> No repeater found for Client #%u [connectivity 0x%0x, %s] to Client #%u [%s]",
                  a, src->Conn(), src->named.Name(), dst->Id(), dst->named.Name());
      }
      times[idx] = now;
    }
    return;
  }
  if (rep != dst) {
    if (now - times[idx] > 5.0) {
      if (src->isServer) {
        LOG_VOICE(EnabledOOL, 0, "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [server, %s, connectivity 0x%0x] to Client #%u [%s]",
                  rep->Id(), rep->named.NameOOL(), rep->Conn(), src->Id(), src->named.NameOOL(), src->Conn(), dst->Id(), dst->named.NameOOL());
      } else {
        LOG_VOICE(EnabledOOL, 0, "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [%s, connectivity 0x%0x] to Client #%u [%s]",
                  rep->Id(), rep->named.NameOOL(), rep->Conn(), src->Id(), src->named.NameOOL(), src->Conn(), dst->Id(), dst->named.NameOOL());
      }
      times[idx] = now;
    }
  }
  MapNode* n = m->find(rep).n;
  if (MapIter(n) == m->end()) {
    (*m)[rep] = 1 << b;
  } else {
    unsigned v = n->val;
    unsigned bit = 1 << b;
    if (!(bit & v)) (*m)[rep] = v | bit;
  }
}
