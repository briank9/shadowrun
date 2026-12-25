// STATUS: MATCH
// NAME: PCNetwork::GameConnection::SetRoundWinner
// DOES: [Network] Sets the winner of a round as the host.
void* Factory_NewRecordType7(int a, int b);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeRecordType7(int a, int b);
};

// FUNCTION: 0068b100
void Owner::Wrap_AuthorizeRecordType7(int a, int b) {
  Owner_Submit(Factory_NewRecordType7(a, b));
}
