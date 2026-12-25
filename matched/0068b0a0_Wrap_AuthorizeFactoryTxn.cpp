// STATUS: MATCH
// NAME: PCNetwork::GameConnection::SetCountdown
// DOES: [Network] Sets the countdown of the lobby as the host.
void* Factory_NewTxnDefault0x238(char c, float x);
struct Owner {
  void Owner_Submit(void* msg);
  void Wrap_AuthorizeFactoryTxn(char c, float x);
};

// FUNCTION: 0068b0a0
void Owner::Wrap_AuthorizeFactoryTxn(char c, float x) {
  Owner_Submit(Factory_NewTxnDefault0x238(c, x));
}
