// STATUS: MATCH
// DOES: [Network] Runs the search for a quick match: joins the best match found, starts the next round, or starts an own server.
// NAME: QuickMatch_Update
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
  bool CheckEnabled() const; // 0x43e760
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->Threshold();
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define LOG_SEARCH(level, test, ...) do { \
  static LogSlot* cached; \
  LogSlot* log = cached; \
  if (log == 0) { \
    CritSect_EnterAddRef(); \
    log = cached; \
    if (log == 0) { \
      static LogSlot slot(level, "network:GameSearch"); \
      log = &slot; \
      cached = log; \
    } \
    CritSection_ReleaseRef(); \
  } \
  if (log->test()) Log_PrintFormatted(log, __VA_ARGS__); \
} while (0)

// Keep the high-word clear on the stack, as in FriendGameSearch::vf03.
struct Duration {
  unsigned lo;
  volatile unsigned hi;
  Duration(unsigned value) : lo(value), hi(0) {}
};
struct Time {
  union { unsigned __int64 ms; struct { unsigned lo, hi; }; };
  Time();
  Time(const Time&);
  Time(unsigned ms) : lo(ms), hi(0) {}
  Time operator-(const Time& ref) const { return Time(lo - ref.lo); }
  unsigned __int64 Milliseconds() const { return ms; }
};
Time GetTime(); // 0x6325a0

struct Game {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void Update();
  char pad[0xe8-4];
  int score;
  int Score() const { return score; }
  char pad_ec[0x1f0-0xec];
  char address[0x1c];
  wchar_t name[0x30];
};

struct Node { Game* game; Node* next; };
struct Session {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void Update();
  int pad[2];
  Node* head;
  int pad_10;
  Node end;
  char pad_1c[0x94-0x1c];
  bool active, ready;
  bool IsActive() const { return active; }
  bool IsReady() const { return ready; }

  bool Empty(); // 0x653630
  void HandleResult(void*); // 0x656e30
};

struct Service {
  void Join(int*, Game*); // 0x787a30
  void StartServer(int*); // 0x789040
};
extern Service* g_service; // 0x1277b7c
struct Settings { char pad[0x150]; volatile unsigned searchTimeout; };
extern Settings* g_settings; // 0x1957a1c
struct UserData { char pad[0x98]; int rating; };
extern UserData* g_users[]; // 0x153cdc0
inline UserData* GetUser(int index) { return g_users[index]; }
struct SessionState { bool IsReady(); };
extern SessionState g_session; // 0x1940160
struct App { virtual void v0(); virtual void v1(); virtual void v2(); };
extern App g_app; // 0x193e520
struct Config { char pad[0xc]; int mode; };
extern Config* g_config; // 0x153cb1c
extern int g_state; // 0x193e588
extern bool g_busy; // 0x193f324

struct QuickMatch {
  bool active, finished, phaseDone;
  Session* session;
  unsigned phase;
  int user;
  char pad_10[0x68-0x10];
  Time phaseStart;
  Time start;
  char pad_78[0x84-0x78];
  int rating;
  bool IsFinished() const { return finished; }
  int GetUserIndex() const { return user; }
  void AdvancePhase(); // 0x73a680
  void Stop(); // 0x7391b0
  void UpdatePhase();
};

// FUNCTION: 0073ac10
void QuickMatch::UpdatePhase() {
  const int unrated = (-2147483647 - 1);
  Service* service = g_service;
  Game* best = 0;
  if (!IsFinished() && rating == unrated) {
    int r = GetUser(GetUserIndex())->rating;
    if (r != unrated) {
      rating = r;
      AdvancePhase();
    } else {
      Time now = GetTime();
      if ((now - start).Milliseconds() < 30000ui64)
        return;
      finished = true;
    }
  }

  if (!IsFinished()) {
    if (session->IsActive()) {
      session->Update();
      Time now = GetTime();
      unsigned delta = now.lo - phaseStart.lo;
      unsigned limit = g_settings->searchTimeout;
      Duration elapsed(delta);
      bool timeout = elapsed.lo > limit;
      if (session->IsReady() || timeout) {
        Node* end = &session->end;
        for (Node* it = session->head; it != end; it = it->next) {
          Game* game = it->game;
          game->Update();
          if (game->score >= 0 && (!best || game->score > best->score))
            best = game;
        }
      }
      if (!phaseDone) {
        if ((session->Empty() || timeout) && !best) {
          LOG_SEARCH(1, Enabled, "quick match phase %d is finished", phase);
          phaseDone = true;
        }
        if (phaseDone && phase >= 5) {
          LOG_SEARCH(1, Enabled, "quick match search is finished");
          finished = true;
        }
      }
    } else {
      finished = true;
    }
  }
  if (!g_state && g_session.IsReady()) {
    if (best) {
      LOG_SEARCH(1, Enabled, "Attempting to join %S with desirability score of %d during phase %d",
                 best->name, best->Score(), phase);
      service->Join(&user, best);
      session->HandleResult(best->address);
    } else if (finished) {
      App* app = &g_app;
      app->v2();
      if (g_config->mode != 2) {
        LOG_SEARCH(1, CheckEnabled, "quick match search is finished and there are no more suitable games to join, starting server");
        service->StartServer(&user);
      }
    } else if (phaseDone) {
      AdvancePhase();
    }
  }
  if (g_state == 7 && !g_busy && active) {
    LOG_SEARCH(3, Enabled, "detected that we are in a game, stopping search");
    Stop();
  }
}
