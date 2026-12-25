// STATUS: MATCH
// NAME: PCNetwork::GameConnection::SetMatchId
// DOES: [Network] Sets the number that identifies the match as the host.
struct S16 { int v[4]; };
void* DyconetObj_CreateWithKey(const S16& s);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeDyconetObj(const S16& s);
};

// FUNCTION: 0068b190
void Owner::Wrap_AuthorizeDyconetObj(const S16& s) {
  Owner_Submit(DyconetObj_CreateWithKey(s));
}
