// STATUS: 94.3% volatile static cache, repeater local inside the log macro, right size; left: ebx and edi swapped between dst and its id
// DOES: [Audio] Routes voice chat from one client to another, directly or through a repeater client, and marks the receiver in the voice map. Logs missing or used repeaters at most every 5 seconds.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NOTE: J_() is a no-code helper that only steers register choice
template<class T> __forceinline T J_(T x) { return x ? x : x; }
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

#define LOG_VOICE(EN, level, ...) { \
  static LogSlot* volatile cached; \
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
}

#define LOG_VOICER(EN, level, ...) { \
  static LogSlot* volatile cached; \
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
  if (log->EN()) { Client* r = J_(rep); Log_PrintFormatted(log, __VA_ARGS__); } \
}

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
  bool IsServer() const { return isServer; }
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
      if (src->IsServer()) {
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
      if (src->IsServer()) {
        LOG_VOICER(EnabledOOL, 0, "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [server, %s, connectivity 0x%0x] to Client #%u [%s]", r->Id(), r->named.NameOOL(), r->Conn(), src->Id(), src->named.NameOOL(), src->Conn(), dst->Id(), dst->named.NameOOL());
      } else {
        LOG_VOICER(EnabledOOL, 0, "Voice> Using Client #%u [%s, connectivity 0x%0x] as repeater for Client #%u [%s, connectivity 0x%0x] to Client #%u [%s]", r->Id(), r->named.NameOOL(), r->Conn(), src->Id(), src->named.NameOOL(), src->Conn(), dst->Id(), dst->named.NameOOL());
      }
      times[idx] = now;
    }
  }
  MapNode* n = m->find(rep).n;
  if (MapIter(n) == m->end()) {
    (*m)[rep] = 1 << b;
  } else {
    if (!(n->val & (1 << b))) (*m)[rep] = n->val | (1 << b);
  }
}
