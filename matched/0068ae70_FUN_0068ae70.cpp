// STATUS: MATCH
// NAME: PCNetwork::GameConnection::RequestVote
// DOES: [Network] Asks the host to start a vote.
void* Obj_CreateWithRetAddr2(float b, int a, int c, int d);
struct Owner2 {
  void Owner_Submit2(void* msg);
  void Wrap2(float b, int a, int c, int d);
};
// FUNCTION: 0068ae70
void Owner2::Wrap2(float b, int a, int c, int d) {
  Owner_Submit2(Obj_CreateWithRetAddr2(b, a, c, d));
}
