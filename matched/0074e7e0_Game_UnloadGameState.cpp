// STATUS: MATCH
// DOES: [App] Ends the match: resets the clock speed, the players and the network data and frees the objects of the game.
// NAME: GameState_Unload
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

void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560
struct LockGuard {
  LockGuard() { Network_EnterLock(); }
  ~LockGuard() { Network_CheckLockHoldTime(); }
};

void Session_CreateShadowrun();
struct Tree { bool IsAncestorOf(Tree*); };
extern Tree* g_root;
struct Resource;
struct Holder { Resource* Get(); };
Holder* Connect_EnsureInitAndGet();
struct Player {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void SetResource(Resource*, float);
  virtual void v44(); virtual void v45();
  virtual void SetValue(float);
  int field_4;
  Tree* tree;
};

struct HandleEntry { Player* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline Player* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Player* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Clock {
  char pad_0[0x14];
  unsigned count;
  char pad_18[0x20];
  double rate;
  void UpdateElapsed();
};
extern Clock* g_clock;
extern bool g_rateChanged;
struct NetManager { void ResetRetryState(int); };
extern NetManager g_net;
struct Flagged { char pad_0[0x28]; bool dirty; };
struct GameObj { char pad_0[0x34]; Flagged* f; };
extern GameObj* g_gameObj;
struct Session {
  char pad_0[0x68];
  int state;
  char pad_6c[0xe04 - 0x6c];
  bool flag_e04;
  char pad_e05[0x1151 - 0xe05];
  bool flag_1151;
  bool GetFlagAF8();
  void AuthorizeUserSlot(const int&);
};
extern Session g_session;                // 0x193e520
struct AppState;
extern AppState g_stateA, g_stateB;
void Subsystems_ShutdownAll_00609500();
struct State { char pad_0[0x291]; bool flag; };
extern State* g_state;
struct Lists { void ClearLocked(); };
extern Lists* g_lists;
struct Manager {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void OnUnload();
};
extern Manager* g_manager;

struct Game {
  char pad_0[0x40];
  unsigned players[4];
  char pad_50[0x4dc - 0x50];
  float rate;
  void Worker_Loop(bool);
  void ResetState(bool, bool);
  bool Game_UnloadGameState(AppState*);
};

// FUNCTION: 0074e7e0
bool Game::Game_UnloadGameState(AppState* next)
{
  {
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(1, "application-state");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "unloading game state");
  }
  Session_CreateShadowrun();
  if (g_rateChanged) {
    g_rateChanged = false;
    g_clock->rate = 1.0;
  }

  for (int i = 0; i < 4; ++i) {
    const unsigned& h = players[i];
    Player* p = Resolve(&g_HandleTable[h & 0xffff], h);
    if (p && p->tree->IsAncestorOf(g_root)) {
      p->SetValue(0.0f);
      p->SetResource(Connect_EnsureInitAndGet()->Get(), 0.0f);
    }
  }

  {
    LockGuard lock;
    g_net.ResetRetryState(30000);
    Flagged* flag = g_gameObj->f;
    flag->dirty = true;
    if (g_clock->count <= 0)
      g_clock->UpdateElapsed();

    bool reset = true;
    if (g_session.state && !g_session.flag_e04) {
      g_session.flag_1151 = false;
      if (next == &g_stateA || next == &g_stateB)
        reset = false;
    }
    Worker_Loop(reset);
    ResetState(false, false);
    Subsystems_ShutdownAll_00609500();

    if (g_session.state == 7 && g_session.GetFlagAF8())
      g_session.AuthorizeUserSlot(1);
    rate = 1.0f;
    g_state->flag = false;
    g_lists->ClearLocked();
  }

  g_manager->OnUnload();
  return true;
}
