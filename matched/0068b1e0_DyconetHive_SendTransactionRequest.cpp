// STATUS: MATCH
void* NetMessage_CreateTypeB(int a, int b);
struct Owner {
  void Owner_Send(void* msg);
  void DyconetHive_SendTransactionRequest(int a, int b);
};

// FUNCTION: 0068b1e0
void Owner::DyconetHive_SendTransactionRequest(int a, int b) {
  Owner_Send(NetMessage_CreateTypeB(a, b));
}
