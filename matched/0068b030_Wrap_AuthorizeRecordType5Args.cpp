// STATUS: MATCH
// NAME: PCNetwork::GameConnection::SetNextMap
// DOES: [Network] Sets the next map of the match as the host.
void* Factory_NewRecordType5(int a, int b);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeRecordType5Args(int a, int b);
};

// FUNCTION: 0068b030
void Owner::Wrap_AuthorizeRecordType5Args(int a, int b) {
  Owner_Submit(Factory_NewRecordType5(a, b));
}
