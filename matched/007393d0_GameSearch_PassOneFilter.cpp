// STATUS: MATCH
// DOES: [Network] Rates a found match in the first round of a quick match search: only fast connections count, and full matches are preferred.
// NAME: QuickMatch_RateGamePassOne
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

struct Game {
  char pad_0[0x88];
  unsigned mode;
};

struct GameSearch {
  char pad_0[0xe4];
  unsigned ping;
  int score;
  char pad_ec[0x20c - 0xec];
  wchar_t name[0x42];
  unsigned total;
  unsigned base;
  void PassOneFilter(Game* g);
};

// FUNCTION: 007393d0
void GameSearch::PassOneFilter(Game* g) {
  if (ping > 0x46) {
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
    if (p->Enabled()) Log_PrintFormatted(p, "rejecting game %S in pass one because ping = %u", name, ping);
    score = -1000;
    return;
  }
  float f;
  if (((g->mode ^ base) & 1) == 0)
    f = 1.0f;
  else
    f = 0.0f;
  unsigned sum = base + g->mode;
  float r = (float)sum / (float)total;
  if (g->mode == 2) f = 1.0 - f;
  score = (int)(f * 150.0) - (int)(r * -850.0);
}
