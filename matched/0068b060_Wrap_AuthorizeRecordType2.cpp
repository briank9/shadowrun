// STATUS: MATCH
// NAME: PCNetwork::GameConnection::SetAppState
// DOES: [Network] Sets the state of the program that all players share, as the host.
void* Factory_NewRecordType2(const int& v);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeRecordType2(const int& v);
};

// FUNCTION: 0068b060
void Owner::Wrap_AuthorizeRecordType2(const int& v) {
  Owner_Submit(Factory_NewRecordType2(v));
}
