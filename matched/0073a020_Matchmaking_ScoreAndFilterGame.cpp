// STATUS: MATCH
// DOES: [Network] Rates a found match in the third round of a quick match search, where slower connections are allowed too.
// NAME: QuickMatch_RateGamePassThree
#include <math.h>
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
  char pad_0[0x7c];
  unsigned mask;
  char pad_80[4];
  unsigned age;
  unsigned mode;
  char pad_8c[4];
  int range;
};

struct Hd {
  __int64 v;
  bool Accepts(unsigned m) const {
    if (v != (__int64)0x8000000000000000ui64 && ((1ui64 << (unsigned)v) & m) != 0) return false;
    return true;
  }
};

struct GameSearch {
  char pad_0[0xe4];
  unsigned ping;
  int score;
  char pad_ec[0x20c - 0xec];
  wchar_t name[0x30];
  unsigned age;
  char pad_270[8];
  Hd h278;
  Hd h280;
  char pad_288[8];
  unsigned total;
  unsigned base;
  char pad_298[8];
  unsigned level;
  void PassThreeFilter(Game* g);
};

// FUNCTION: 0073a020
void GameSearch::PassThreeFilter(Game* g) {
  if (ping > 200) {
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
    if (p->Enabled()) Log_PrintFormatted(p, "rejecting game %S in pass three because ping = %u", name, ping);
    score = -1000;
    return;
  }
  unsigned pp = ping < 50 ? 0 : ping - 50;
  float a = 1.0 - (float)pp / 150.0;
  unsigned sum = base + g->mode;
  float r = (float)sum / (float)total;
  float c = 1.0 - fabsf(((float)age - (float)g->age) / g->range);
  unsigned m = g->mask;
  bool b1 = h278.Accepts(m);
  bool b2 = h280.Accepts(m);
  int bonus;
  if (b1) {
    if (b2) bonus = 150;
    else bonus = level < 8 ? 90 : 30;
  } else if (b2) {
    bonus = level > 7 ? 120 : 60;
  } else {
    bonus = 0;
  }
  score = (int)(r * 150.0) - (int)(c * -100.0) - (int)(a * -600.0) + bonus;
}
