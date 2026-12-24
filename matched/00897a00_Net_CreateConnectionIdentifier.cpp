// STATUS: MATCH
// DOES: [Network] Reports a shot or hit of a weapon to the listeners that send it over the network.
// NAME: sr::Weapon::SendShotRecord
struct Rec38 {
  char id[8];
  int a, b, c;
  float f[6];
  int pad2c;
  int d, e;
  Rec38& operator=(const Rec38& o);
};

namespace Netlib {
struct DyconetConnectionIdentifier {
  int head[0x40 / 4];
  Rec38 rec;
  int pad78, pad7c;
  double d80;
  int rest[(0xe8 - 0x88) / 4];
  DyconetConnectionIdentifier();
  ~DyconetConnectionIdentifier();
};
}

struct Game { char pad[0x10d]; char flag; };
extern Game* g_game;

struct NetSession {
  void ForEach(Netlib::DyconetConnectionIdentifier* id, bool b);
  void CreateConnectionIdentifier(const Rec38& r);
};

// FUNCTION: 00897a00
void NetSession::CreateConnectionIdentifier(const Rec38& r)
{
  Netlib::DyconetConnectionIdentifier id;
  id.rec = r;
  ForEach(&id, g_game->flag == 0);
}
