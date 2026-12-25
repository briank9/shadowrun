// STATUS: MATCH
// NAME: PCNetwork::GameConnection::RequestBotRace
// DOES: [Network] Asks the host to change the race of the bots of a team.
void* Factory_NewTxnType0x13(int a, char b);
struct Owner {
  void Owner_Send(void* msg);
  void Netlib_HiveTxnRequest_Create(int a, char b);
};

// FUNCTION: 0068b210
void Owner::Netlib_HiveTxnRequest_Create(int a, char b) {
  Owner_Send(Factory_NewTxnType0x13(a, b));
}
