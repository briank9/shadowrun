// STATUS: MATCH
// NAME: PCNetwork::GameConnection::ClearNextMap
// DOES: [Network] Clears the next map of the match as the host.
struct Handle { int a; unsigned b; Handle() : a(0), b(0x80000000) {} };
void* Factory_NewRecordType5(Handle v);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeRecordType5();
};

// FUNCTION: 0068af70
void Owner::Wrap_AuthorizeRecordType5() {
  Owner_Submit(Factory_NewRecordType5(Handle()));
}
