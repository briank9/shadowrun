// STATUS: MATCH
// NAME: PCNetwork::GameConnection::RequestCountdown
// DOES: [Network] Asks the host to start or change the countdown of the lobby.
void* Factory_NewTxnDefault0x238(char c, float x);
struct Owner {
  void Owner_Send(void* msg);
  void Net_SendHiveTransactionRequest(char c, float x);
};

// FUNCTION: 0068ae20
void Owner::Net_SendHiveTransactionRequest(char c, float x) {
  Owner_Send(Factory_NewTxnDefault0x238(c, x));
}
