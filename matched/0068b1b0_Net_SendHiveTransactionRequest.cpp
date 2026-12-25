// STATUS: MATCH
// NAME: PCNetwork::GameConnection::RequestBotCount
// DOES: [Network] Asks the host to change how many bots a team has.
void* Factory_NewRecordType10(int a, int b);
struct Owner {
  void Owner_Send(void* msg);
  void Net_SendHiveTransactionRequest(int a, int b);
};

// FUNCTION: 0068b1b0
void Owner::Net_SendHiveTransactionRequest(int a, int b) {
  Owner_Send(Factory_NewRecordType10(a, b));
}
