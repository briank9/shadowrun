// STATUS: MATCH
// DOES: [Core] Fills an entry of a sorted tree with the data of a player.
// NAME: Tree_InitNode_00686310
namespace Netlib {
struct Moniker {
  virtual void v0();
  char name[64];
};
}
namespace Adept {
struct Identifier {
  __int64 id;
};
struct PlayerIdentifier : Identifier, Netlib::Moniker {
  virtual void v0();
};
struct Player : PlayerIdentifier {
  int data[58];
};
struct Record {
  int a, b, c;
  Player player;
  bool active, ready;
  Record(int a, int b, int c, const Player& source, bool active);
};

// FUNCTION: 00686310
Record::Record(int a, int b, int c, const Player& source, bool active)
  : a(a), b(b), c(c), player(source), active(active), ready(false) {}
}
