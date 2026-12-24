// STATUS: MATCH
// DOES: [Network] Fills the two-team player roster (name, kind text, ready label, flags, ids) from the session's players and adds "Bot N" entries for each team.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long* p);
extern "C" __declspec(dllimport) int wcscpy_s(wchar_t* d, unsigned n, const wchar_t* s);
extern void* g_heap;                       // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x466680

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  wchar_t* s;
  WS() : s(0) {}
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() {
    if (s != 0) {
      long* p = Rc();
      if (InterlockedDecrement(p) == 0) Free(p);
    }
  }
};
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct EncodedName {
  unsigned key;
  const wchar_t* Decode();                         // 0x4ea990
};
struct Labels {
  char pad0[0xe4];
  EncodedName yes, no;
};
struct Status {
  int value;
  Status& operator=(int v) { value = v; return *this; }
};
struct Player {
  const wchar_t* name;
  const wchar_t* Name() const { return name; }
  char pad4[0x50 - 4];
  unsigned __int64 id;
  unsigned __int64 Id() const { return id; }
  unsigned char team, kind;
  Status status;
  bool flag60, flag61;
};
struct Session {
  V16(s0) V16(s1) V4(s2)
  virtual Labels* GetLabels();                    // +0x90
  char pad4[0x190 - 4];
  int count;
  Player* players;
  Player& Get(int i) { return players[i]; }
};
struct Kind {
  char pad0[0x38];
  EncodedName name;
  char pad3c[0x84 - 0x3c];
  int index;
};
struct GameType {
  V16(s0) V16(s1) V16(s2) V4(s3)
  virtual int TeamCount();                        // +0xd0
  Kind* GetKind(int);                             // 0x7528a0
  int BotCount(int team, int* out);               // 0x754c70
};
struct Settings {
  char pad0[0xb4];
  unsigned char kind[2];
};
struct Game { Settings* GetSettings(); };         // 0x680cd0
extern Session* g_session;                        // 0x1277b7c
extern GameType* g_type;                          // 0x127905c
extern int g_netState;                            // 0x193e588
extern Game g_game;                               // 0x193e520

inline void CopyText(wchar_t* d, const wchar_t* s) { wcscpy_s(d, 0x104, s); }
struct Entry {
  wchar_t name[0x104], kind[0x104], label[0x104];
  char pad618[0x1a70 - 0x618];
};
struct Roster {
  int NextSlot(int t) const { return count[t]; }
  int header, count[2];
  Entry entries[2][16];
  int kind[2][16];
  bool flag61[2][16];
  bool flagA[2][16];
  bool flag60[2][16];
  Status status[2][16];
  bool enabled[2][16];
  bool bot[2][16];
  unsigned __int64 id[2][16];
};

// FUNCTION: 0074a570
void Session_BuildPlayerRoster(Roster* dst)
{
  Roster*& p = dst;
  Roster& out = *p;
  out.count[0] = 0;
  out.count[1] = 0;
  Session* s = g_session;
  if (!s->count) return;
  GameType* game = g_type;
  if (!game) return;
  Labels* labels = s->GetLabels();
  if (!labels) return;

  for (int i = 0; i < s->count; ++i) {
    Kind* kind = game->GetKind(s->Get(i).kind);
    int t = s->players[i].team;
    if (t == 0xff) continue;
    out.id[t][out.NextSlot(t)] = s->players[i].Id();
    WS str;
    FormatWideStringAlloc(&str, L"%s", s->players[i].Name());
    CopyText(out.entries[t][out.count[t]].name, str.s);
    if (kind) {
      CopyText(out.entries[t][out.count[t]].kind, kind->name.Decode());
      out.kind[t][out.count[t]] = kind->index;
    } else {
      out.entries[t][out.count[t]].kind[0] = 0;
      out.kind[t][out.count[t]] = 0;
    }
    CopyText(out.entries[t][out.count[t]].label,
             s->players[i].flag60 ? labels->yes.Decode() : labels->no.Decode());
    out.flag60[t][out.count[t]] = s->players[i].flag60;
    out.status[t][out.count[t]] = s->players[i].status;
    out.bot[t][out.count[t]] = false;
    out.enabled[t][out.count[t]] = true;
    out.flag61[t][out.count[t]] = s->players[i].flag61;
    // Both stores appear in the player loop at 0x74a7cc and 0x74a7da.
    out.flagA[t][out.count[t]] = false;
    out.flagA[t][out.count[t]] = false;
    ++out.count[t];
  }

  if (g_netState) {
    Settings* settings = g_game.GetSettings();
    for (int t = 0; t < game->TeamCount(); ++t) {
      int extra;
      int bots = game->BotCount(t, &extra);
      for (int i = 0; i < bots; ++i) {
        WS str;
        FormatWideStringAlloc(&str, L"Bot %d", i + 1);
        CopyText(out.entries[t][out.count[t]].name, str.s);
        CopyText(out.entries[t][out.count[t]].kind, L"");
        CopyText(out.entries[t][out.count[t]].label, L"");
        out.kind[t][out.count[t]] = settings->kind[t];
        out.flag61[t][out.count[t]] = false;
        out.flagA[t][out.count[t]] = false;
        out.flag60[t][out.count[t]] = true;
        out.status[t][out.count[t]] = 4;
        out.enabled[t][out.count[t]] = true;
        out.bot[t][out.count[t]] = true;
        ++out.count[t];
      }
    }
  }
}
