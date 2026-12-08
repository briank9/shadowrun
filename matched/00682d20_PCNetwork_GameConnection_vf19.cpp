// STATUS: MATCH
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
