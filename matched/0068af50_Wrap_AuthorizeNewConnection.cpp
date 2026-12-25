// STATUS: MATCH
// NAME: PCNetwork::GameConnection::SetServerSize
// DOES: [Network] Sets the number of places of the match as the host.
void* Net_AllocConnection(char c);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeNewConnection(char c);
};

// FUNCTION: 0068af50
void Owner::Wrap_AuthorizeNewConnection(char c) {
  Owner_Submit(Net_AllocConnection(c));
}
