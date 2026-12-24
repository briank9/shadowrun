// STATUS: MATCH
// DOES: [Network] Creates the search for matches on LIVE.
// NAME: Netlib::GameSearch::GameSearch
struct IObj {
  virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
  virtual void f4(); virtual void f5(); virtual void f6(); virtual void AddRef();
  virtual void Release();
};

struct CGameSearchBase {
  CGameSearchBase();                 // 0x657fe0
  virtual ~CGameSearchBase();
  char pad_4[0x8c];
  IObj* field_90;
  char pad_94[0x14];
  void SetTask(IObj* p) { field_90 = p; if (field_90) field_90->AddRef(); }
};

struct Member_ac {
  int v;
  int pad_4[7];
  Member_ac();                       // 0x668f30
  ~Member_ac();
};

extern void* g_GameSearch_153da9c;
extern IObj* g_obj_153da94;

struct GameSearch : CGameSearchBase {
  bool f_a8;
  Member_ac m_ac;
  void* f_cc;
  GameSearch();
  virtual ~GameSearch();
};

// FUNCTION: 00658170
GameSearch::GameSearch() : f_a8(false) {
  g_GameSearch_153da9c = this;
  f_cc = 0;
  SetTask(g_obj_153da94);
}
