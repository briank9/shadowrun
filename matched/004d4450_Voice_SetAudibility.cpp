// STATUS: MATCH
// DOES: [Voice chat] Sets which other players a player can hear.
// NAME: Adept::VoiceManager::SetAudibility
// VoiceManager::SetAudibility: three logging-macro sites, each with a lazily created function-local static log
// channel (shared guard word, EH states 0/1/2 around the channel ctor).
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define VLOG(lvl, ...)                                   \
  do {                                                   \
    static LogSlot* s_p;                                 \
    LogSlot* p = s_p;                                    \
    if (p == 0) {                                        \
      CritSect_EnterAddRef();                            \
      if (s_p == 0) {                                    \
        static LogSlot s_slot(lvl, "voice");             \
        s_p = &s_slot;                                   \
      }                                                  \
      p = s_p;                                           \
      CritSection_ReleaseRef();                          \
    }                                                    \
    if (p->Enabled()) Log_PrintFormatted(p, __VA_ARGS__); \
  } while (0)

struct TalkerRec {
  char pad_0[0x50];
  int group;
};

struct TalkerTree {
  bool Contains(const int& key);       // 0x63d930
  TalkerRec* Find(const int& key);     // 0x63d940
};

struct PlayerEntry {
  char pad_0[8];
  int key;
};
extern PlayerEntry* g_players[];       // 0x153cdc0

struct Player {
  char pad_0[0xa0];
  unsigned __int64 xuid;
  char pad_a8[0x90];
  unsigned int mask;
};

struct IXHVEngine {
  virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
  virtual void f10(); virtual void f14(); virtual void f18(); virtual void f1c();
  virtual void f20(); virtual void f24(); virtual void f28(); virtual void f2c();
  virtual void f30(); virtual void f34(); virtual void f38(); virtual void f3c();
  virtual void f40(); virtual void f44();
  virtual long __stdcall SetPlaybackPriority(unsigned __int64 xuid, int user, int priority);
};

struct LocalTalker {
  char active;
  char pad_1[0x6b];
};

struct VoiceMgr {
  char pad_0[0x2010];
  IXHVEngine* engine;
  int count;
  LocalTalker talkers[4];
  bool SetAudibility(TalkerTree* tree, Player* player, unsigned int flags);
};

// FUNCTION: 004d4450
bool VoiceMgr::SetAudibility(TalkerTree* tree, Player* player, unsigned int flags) {
  if (engine == 0) {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "voice");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "VoiceManager::SetAudibility -- XHV engine not created");
    return false;
  }
  unsigned __int64 xuid = player->xuid;
  unsigned int mask = player->mask;
  bool changed = false;
  for (int i = 0; i < count; i++) {
    bool muted;
    if (talkers[i].active != 0) {
      PlayerEntry* e = g_players[i];
      if (tree->Contains(e->key)) {
        TalkerRec* r = tree->Find(e->key);
        int g;
        if ((flags & 1) != 0 || (g = r->group, (mask & (1 << g)) != 0))
          muted = true;
        else
          muted = false;
      } else {
        muted = (flags & 1) == 1;
      }
    } else {
      muted = true;
    }
    int prio = muted ? -1 : 0;
    if (!muted)
      changed = true;
    long hr = engine->SetPlaybackPriority(xuid, i, prio);
    if (hr >= 0) {
      VLOG(0, "Set playback priority, xuid=%I64x, local user=%d, priority=%d", xuid, i, prio);
    } else {
      VLOG(3, "SetPlaybackPriority(0x%I64x, %d, 0x%x) failed, hr=0x%x", xuid, i, prio, hr);
    }
    flags >>= 1;
  }
  return changed;
}
