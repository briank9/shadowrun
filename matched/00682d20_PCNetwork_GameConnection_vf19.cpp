// STATUS: MATCH
// DOES: [Network] Finds the own client of the match, remembers the key of the old match and updates the limit of players; virtual function 25 of PCNetwork::GameConnection.
namespace Netlib { struct DyconetClient { virtual void dummy(); }; }
struct GameClient : Netlib::DyconetClient { virtual void dummy(); };
struct KeypairSaver { void Save(); };
extern KeypairSaver g_keypairSaver;
void Wrap_CallVirt90AndReset();
namespace PCNetwork {
struct GameConnection {
  char pad_0[0xca8];
  Netlib::DyconetClient* field_ca8;
  char pad_1[0x113c - 0xcac];
  unsigned field_113c;
  void vf19();
};
}
// FUNCTION: 00682d20
void PCNetwork::GameConnection::vf19() {
  field_113c = (unsigned)dynamic_cast<GameClient*>(field_ca8);
  g_keypairSaver.Save();
  Wrap_CallVirt90AndReset();
}
