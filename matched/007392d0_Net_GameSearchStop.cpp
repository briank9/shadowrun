// STATUS: MATCH twin of 007391b0
// DOES: [Network] Stops the search for private matches.
// NAME: PrivateMatchSearch_Stop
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

extern LogSlot* g_searchLog;

struct Search {
  virtual ~Search();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void Stop();
  char pad_4[0x90];
  bool active;
};

struct GameSearch {
  bool running;
  Search* search;
  void StopSearch();
};

// FUNCTION: 007392d0
void GameSearch::StopSearch() {
  LogSlot* p = g_searchLog;
  if (p == 0) {
    CritSect_EnterAddRef();
    p = g_searchLog;
    if (p == 0) {
      static LogSlot s_slot(1, "network:GameSearch");
      p = &s_slot;
      g_searchLog = p;
    }
    CritSection_ReleaseRef();
  }
  if (p->Enabled()) Log_PrintFormatted(p, "quick match stopped");
  if (search->active) search->Stop();
  delete search;
  running = false;
}
