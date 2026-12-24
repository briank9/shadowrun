// STATUS: MATCH
// DOES: [Network] Sets how many players may join the match and tells LIVE and all machines.
// NAME: PCNetwork::GameConnection::SetPlayerLimit
void* Factory_NewTxnType0xC(char c);
struct Sub { void Notify(bool v); };
struct Conn {
  char pad0[0x68];
  int state;
  char pad1[0xa94 - 0x6c];
  Sub* sub;
  char pad2[0x1140 - 0xa98];
  bool flag;
  bool IsReady();
  void Owner_Send(void* msg);
  void Class_SetFlagAndNotify(bool v);
};

// FUNCTION: 0068add0
void Conn::Class_SetFlagAndNotify(bool v) {
  if (flag != v) {
    flag = v;
    if (state == 7 && IsReady()) {
      sub->Notify(flag);
      Owner_Send(Factory_NewTxnType0xC(v));
    }
  }
}
