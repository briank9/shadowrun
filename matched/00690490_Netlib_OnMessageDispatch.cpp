// STATUS: MATCH
// DOES: [Network] Reads or writes the request to throw a player out of the party.
// NAME: PCNetwork::PartyRequestKickMessage::Serialize
// Message_ForwardVf01_Route
struct Msg {
  int pad_0;
  int f4;
  char pad_8[8];
  void* sub;                       // +0x10
  void vf01(Msg* p);
  void CleanupB(void* s);
  void ResetA(void* s);
  void Route(Msg* p);
  void* SubPtr() { return &sub; }
};

// FUNCTION: 00690490
void Msg::Route(Msg* p) {
  vf01(p);
  bool two = p->f4 == 2;
  void* s = SubPtr();
  if (two) {
    p->CleanupB(s);
    return;
  }
  p->ResetA(s);
}
