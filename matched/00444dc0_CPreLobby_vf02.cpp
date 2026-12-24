// STATUS: MATCH
// DOES: [Menus] Sets up the screen before the match.
// NAME: CPreLobby::OnInit
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data_0 {
    int f0;
};
static __declspec(noinline) void Helper_0(TaggedRec* self, Data_0* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int Wrap_InitSlotCInvoke(int h, int v) {   // 0x4449d0
    TaggedRec m; Data_0 d;
    Helper_0(&m, &d, v);
    return Send(h, &m);
}

void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Team {
  char Check(int a);             // 0x687180
  void A();                      // 0x687b00
  void B();                      // 0x6870c0
};
extern Team g_team;              // 0x0193e520

int __stdcall Xui_SetTimer(int h, int id, int ms);              // 0xb854aa
int __stdcall Xui_SetText(int h, const wchar_t* s);             // 0xb81a47
extern const wchar_t g_txtGameType[];                           // 0x011b5fc8
extern const wchar_t g_txtMap[];                                // 0x011b5dc0

struct Cfg { char pad[0x20]; unsigned maxPlayers; };
extern Cfg* g_cfg;               // 0x01279fd8
struct Opt { char pad[0x1e8]; char f1e8; };
extern Opt* g_opt;               // 0x01277b7c

struct CPreLobby;
struct Mgr { void SetActiveView(CPreLobby* s, int a, int b); };
extern Mgr* g_mgr;               // 0x011b63d8
extern CPreLobby* g_cur;         // 0x011e5918

struct Base {
  int vft;
  int hScene;                    // +0x04
  int f8;
  int back;                      // +0x0c
  int select;                    // +0x10
  int party;                     // +0x14
  int pad18[5];
  unsigned f2c;                  // +0x2c
  int pad30[6];
  int f48;                       // +0x48
  int f4c;                       // +0x4c
  int f50;
  int Init(int a, int b);        // 0x4281e0
  int Find(const wchar_t* n, int* p);  // 0x427b20
};

struct CPreLobby : Base {
  int f54, f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c, f80, f84;
  inline void Get(const wchar_t* n, int* p) { if (Find(n, p)) *p = 0; }
  int vf02(int a, int b);
};

// FUNCTION: 00444dc0
int CPreLobby::vf02(int a, int b)
{
  g_cur = this;
  g_mgr->SetActiveView(this, 1, 0);
  int r = Init(a, b);
  Get(L"txt_gamedata_GameType", &f54);
  Get(L"txt_Map", &f58);
  Get(L"txt_gamedata_MatchStatus", &f5c);
  Get(L"txt_Status_MatchProgress", &f60);
  Find(L"graphic_map", &f68);
  Get(L"graphics_team_rna", &f70);
  Get(L"graphics_map_lineage", &f74);
  Get(L"LeaveYes", &f78);
  Get(L"LeaveNo", &f7c);
  Get(L"LeaveText", &f80);
  Get(L"LeaveImage", &f84);
  Get(L"txt_balancing", &f64);
  Wrap_InitSlotCInvoke(f78, 0);
  Wrap_InitSlotCInvoke(f7c, 0);
  Wrap_InitSlotCInvoke(f80, 0);
  Wrap_InitSlotCInvoke(f84, 0);
  Wrap_InitSlotCInvoke(f70, 0);
  Wrap_InitSlotCInvoke(f74, 0);
  f4c = back;
  f48 = back;
  if (f2c >= 4) {
    if (g_cfg->maxPlayers < 4)
      f2c = *(volatile unsigned*)&g_cfg->maxPlayers;
    else
      f2c = 4;
  }
  {
    NetLock lock;
    if (g_team.Check(1))
      g_team.A();
    else
      g_team.B();
  }
  Xui_SetTimer(hScene, 0x3ef, 10000);
  Xui_SetText(f54, g_txtGameType);
  Xui_SetText(f58, g_txtMap);
  Wrap_InitSlotCInvoke(select, 0);
  Wrap_InitSlotCInvoke(party, 0);
  if (g_opt->f1e8)
    Wrap_InitSlotCInvoke(f64, 0);
  else
    Wrap_InitSlotCInvoke(f64, 1);
  return r;
}
