// STATUS: MATCH
// DOES: [Network] Takes a player who has left out of the LIVE session.
// NAME: Netlib::DyconetConnection::OnUserRemoved
// FUNCTION: 006419d0
struct Owner_6419d0 {
  void Ctor(void* p1, void* p2);
  void Reset(void* p1);
};
struct Sub_6419d0 {
  char pad[0x44];
  int m_id;
};
struct DyconetConnection {
  char pad0[0xa94];
  Owner_6419d0* m_a94;
  char pad1[0xdb8 - 0xa98];
  Sub_6419d0 m_db8;
  void vf13(char* msg);
};
void DyconetConnection::vf13(char* msg) {
  Sub_6419d0* sub = &m_db8;
  int* pid = sub ? &sub->m_id : 0;
  if (*(int*)(msg + 0xec) == *pid) {
    m_a94->Ctor(msg + 0x58, msg + 0xf0);
    return;
  }
  m_a94->Reset(msg + 0x58);
}
