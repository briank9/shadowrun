// STATUS: MATCH
// DOES: [Network] Removes a player of another machine from the own copy of the LIVE session.
// NAME: PCNetwork::GameConnection::OnUserRemoved
// FUNCTION: 006889b0
struct Session_6889b0 {
  char flag;
  void RemovePlayer(void* p1);
};
struct Sub_6889b0 {
  char pad[0x44];
  int m_id;
};
struct Base_6889b0 {
  char pad0[0xdb8];
  Sub_6889b0 m_db8;
  void vf13(char* msg);
};
struct GameConnection : Base_6889b0 {
  char pad1[0x1158 - (0xdb8 + 0x48)];
  Session_6889b0 m_1158;
  void vf13(char* msg);
};
void GameConnection::vf13(char* msg) {
  Base_6889b0::vf13(msg);
  Sub_6889b0* sub = &m_db8;
  int* pid = sub ? &sub->m_id : 0;
  if (*(int*)(msg + 0xec) != *pid && m_1158.flag != 0) {
    m_1158.RemovePlayer(msg + 0x58);
  }
}
