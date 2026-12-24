// STATUS: MATCH
// DOES: [Game modes] Creates a game type without encounters, bot names and texts.
// NAME: gaia::gaiaGameType::gaiaGameType
// gaia::gaiaGameType ctor: base Adept::GameTypeRounds(a) (0x51d500), list at +0xf0 (Buynode 0x46c750),
// 8-byte handles zeroed then set from a global (0x1277b08).
struct GameTypeRoundsBase {
  int pad_4[0xf0 / 4 - 1];
  GameTypeRoundsBase(int a);                        // 0x51d500
  virtual ~GameTypeRoundsBase();
};

struct List {
  int al;
  void* head;
  int size;
  int mark;
  void* Buynode();                                  // 0x46c750
  List() { head = Buynode(); size = 0; mark = -1; }
  ~List();
};

struct Pair8 { int a, b; };
extern Pair8 g_pair;                                // 0x1277b08

namespace gaia {
struct gaiaGameType : GameTypeRoundsBase {
  List m_f0;
  bool m_100;
  int pad_104;
  Pair8 m_108;
  Pair8 m_110;
  int m_118;
  int pad_11c;
  Pair8 m_120;
  int m_128;
  int pad_12c;
  Pair8 m_130;
  int m_138;
  int pad_13c;
  Pair8 m_140;
  int m_148;
  int m_14c;
  gaiaGameType(int a);
  virtual ~gaiaGameType();
};

// FUNCTION: 00592880
gaiaGameType::gaiaGameType(int a) : GameTypeRoundsBase(a) {
  m_108.a = 0;
  m_108.b = 0;
  m_110.a = 0;
  m_110.b = 0;
  m_120.a = 0;
  m_120.b = 0;
  m_130.a = 0;
  m_130.b = 0;
  m_140.a = 0;
  m_140.b = 0;
  m_108.a = g_pair.a;
  m_108.b = g_pair.b;
  m_110.a = g_pair.a;
  m_110.b = g_pair.b;
  m_120.a = g_pair.a;
  m_120.b = g_pair.b;
  m_130.a = g_pair.a;
  m_130.b = g_pair.b;
  m_118 = 0;
  m_128 = 0;
  m_138 = 0;
  m_140.a = g_pair.a;
  m_140.b = g_pair.b;
  m_100 = false;
  m_14c = 0;
  m_148 = 0;
}
}
