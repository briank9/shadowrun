// STATUS: MATCH
// DOES: [Network] Destroys the search for matches on LIVE.
// NAME: Netlib::GameSearch::~GameSearch
struct IObj {
  virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
  virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
  virtual void Release();
};

struct CGameSearchBase {
  virtual ~CGameSearchBase();
  char pad_4[0x8c];
  IObj* field_90;
  char pad_94[0x18];
};

struct Member_ac {
  char pad_0[4];
  ~Member_ac();
};

extern int g_GameSearch_153da9c;

struct GameSearch : CGameSearchBase {
  Member_ac m_ac;
  virtual ~GameSearch();
};

// FUNCTION: 00658210
GameSearch::~GameSearch() {
  g_GameSearch_153da9c = 0;
  if (field_90)
    field_90->Release();
}
