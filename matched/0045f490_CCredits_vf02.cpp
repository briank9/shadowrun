// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Sets up the credits screen: finds its eight section buttons and loads the names for each.
// NAME: CCredits::OnInit
#define _SECURE_SCL 0
#include <vector>
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o);
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); } };
template<> inline void std::allocator<WS>::deallocate(WS* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct CreditsEntry {
  int button;                   // +0x00
  int frame;                    // +0x04
  std::vector<WS> tokens;       // +0x08
  CreditsEntry() : button(0) {}
};
template<> inline void std::allocator<CreditsEntry>::deallocate(CreditsEntry* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

int __stdcall Xui_GetValueByName(void* hObj, const wchar_t* name, int* out);
int __stdcall Xui_PlayTimeline(void* hObj, int a, int b, int c, int d, int e);
void __cdecl Str_SplitWideTokens(int hList, std::vector<WS>* out);

struct SceneMgr { void SetActiveView(void* scene, int a, int b); };
extern SceneMgr* g_sceneMgr;

struct CXUIBaseScene {
  virtual void v0();
  virtual void v1();
  virtual int OnInit(int a, int b);
  void* xuiScene;               // +0x04
  char pad8[0x48 - 0x8];
  int f48;                      // +0x48
  char pad4c[0x54 - 0x4c];
  void ResolveNamed(const wchar_t* name, int* out);
};

struct CCredits : CXUIBaseScene {
  int list;                                 // +0x54
  std::vector<CreditsEntry> entries;        // +0x58
  int selected;                             // +0x68
  bool changed;                             // +0x6c
  virtual int OnInit(int a, int b);
};
extern CCredits* g_credits;

// FUNCTION: 0045f490
int CCredits::OnInit(int a, int b) {
  g_credits = this;
  g_sceneMgr->SetActiveView(this, 1, 0);
  ResolveNamed(L"SR_List_Credits", &list);
  const wchar_t* names[8] = {
    L"btn_All", L"btn_Art", L"btn_Design", L"btn_Engineering",
    L"btn_Management", L"btn_Test", L"btn_Partners", L"btn_Other",
  };
  entries.clear();
  entries.reserve(8);
  for (unsigned i = 0; i < 8; ++i) {
    entries.push_back(CreditsEntry());
    CreditsEntry& e = entries.back();
    const wchar_t* name = names[i];
    ResolveNamed(name, &e.button);
    Xui_GetValueByName(xuiScene, name, &e.frame);
    Xui_PlayTimeline(xuiScene, e.frame, e.frame, e.frame + 1, 0, 0);
    Str_SplitWideTokens(list, &e.tokens);
  }
  int stop;
  Xui_GetValueByName(xuiScene, L"stop", &stop);
  Xui_PlayTimeline(xuiScene, 0, 0, stop, 0, 0);
  selected = 0;
  changed = true;
  f48 = entries[0].button;
  return CXUIBaseScene::OnInit(a, b);
}
