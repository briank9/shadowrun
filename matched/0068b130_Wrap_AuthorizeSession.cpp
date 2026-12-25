// STATUS: MATCH
// NAME: PCNetwork::GameConnection::SetTeamScores
// DOES: [Network] Sets the scores of the two teams as the host.
void* Net_CreateSession(int a, int b);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeSession(int a, int b);
};

// FUNCTION: 0068b130
void Owner::Wrap_AuthorizeSession(int a, int b) {
  Owner_Submit(Net_CreateSession(a, b));
}
