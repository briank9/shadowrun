// STATUS: MATCH
// NAME: PCNetwork::GameConnection::RequestBotSkill
// DOES: [Network] Asks the host to change how good the bots of a team are.
void* NetMessage_CreateTypeB(int a, int b);
struct Owner {
  void Owner_Send(void* msg);
  void DyconetHive_SendTransactionRequest(int a, int b);
};

// FUNCTION: 0068b1e0
void Owner::DyconetHive_SendTransactionRequest(int a, int b) {
  Owner_Send(NetMessage_CreateTypeB(a, b));
}
