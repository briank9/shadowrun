// STATUS: MATCH
// DOES: [Network] Passes an arrived request to add a player on to the connection of the match.
// NAME: PCNetwork::GameUserCreateRequestMessage::Handle
struct ConnIface { virtual void f0(); };
struct VoteMsg;
struct GameConn : ConnIface {
  void Net_HandleRequestVote_00688a80(VoteMsg* m);
};
struct Mgr { char pad[0x44]; ConnIface* conn; };
struct Host { char pad[0x8080]; Mgr* mgr; };
namespace PCNetwork {
struct PartyDestinationRequestMessage {
  virtual void f0();
  virtual void f1();
  virtual void vf02();
  int f4;
  Host* host;
};
}
struct VoteMsg : PCNetwork::PartyDestinationRequestMessage {};

// FUNCTION: 00689350
void PCNetwork::PartyDestinationRequestMessage::vf02() {
  ConnIface* ci = host->mgr->conn;
  GameConn* c = dynamic_cast<GameConn*>(ci);
  c->Net_HandleRequestVote_00688a80((VoteMsg*)this);
}
